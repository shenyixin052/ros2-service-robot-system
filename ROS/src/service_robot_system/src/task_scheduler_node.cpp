#include "service_robot_system/task_scheduler_node.hpp"
#include <rclcpp/executors.hpp>
#include <yaml-cpp/yaml.h>
#include <thread>
#include <functional>
#include <fstream>
#include <iostream>

namespace service_robot_system
{

TaskSchedulerNode::TaskSchedulerNode(const rclcpp::NodeOptions & options)
: rclcpp_lifecycle::LifecycleNode("task_scheduler", options),
  current_task_index_(0),
  sequence_running_(false)
{
  declare_parameter("task_list_file", "");
  declare_parameter("task_list", std::vector<std::string>());
}

rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn
TaskSchedulerNode::on_configure(const rclcpp_lifecycle::State &)
{
  RCLCPP_INFO(get_logger(), "Configuring TaskSchedulerNode");

  std::string task_list_file = get_parameter("task_list_file").as_string();
  if (!task_list_file.empty()) {
    YAML::Node config = YAML::LoadFile(task_list_file);
    if (config["task_list"]) {
      task_list_.clear();
      for (const auto & task : config["task_list"]) {
        task_list_.push_back(task.as<std::string>());
      }
    }
  }

  if (task_list_.empty()) {
    RCLCPP_WARN(get_logger(), "No tasks configured");
  } else {
    RCLCPP_INFO(get_logger(), "Loaded %zu tasks", task_list_.size());
    for (size_t i = 0; i < task_list_.size(); ++i) {
      RCLCPP_INFO(get_logger(), "  Task %zu: %s", i, task_list_[i].c_str());
    }
  }

  execute_task_client_ = rclcpp_action::create_client<ExecuteTaskAction>(this, "execute_task");

  return rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn::SUCCESS;
}

rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn
TaskSchedulerNode::on_activate(const rclcpp_lifecycle::State &)
{
  RCLCPP_INFO(get_logger(), "Activating TaskSchedulerNode");
  current_task_index_ = 0;
  sequence_running_ = false;
  if (!task_list_.empty()) {
    std::thread{std::bind(&TaskSchedulerNode::execute_task_sequence, this)}.detach();
  }
  return rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn::SUCCESS;
}

rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn
TaskSchedulerNode::on_deactivate(const rclcpp_lifecycle::State &)
{
  RCLCPP_INFO(get_logger(), "Deactivating TaskSchedulerNode");
  sequence_running_ = false;
  return rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn::SUCCESS;
}

rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn
TaskSchedulerNode::on_cleanup(const rclcpp_lifecycle::State &)
{
  RCLCPP_INFO(get_logger(), "Cleaning up TaskSchedulerNode");
  task_list_.clear();
  execute_task_client_.reset();
  return rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn::SUCCESS;
}

void TaskSchedulerNode::execute_task_sequence()
{
  if (sequence_running_) {
    RCLCPP_WARN(get_logger(), "Sequence already running");
    return;
  }

  if (!execute_task_client_->wait_for_action_server(std::chrono::seconds(5))) {
    RCLCPP_ERROR(get_logger(), "ExecuteTask action server not available");
    return;
  }

  sequence_running_ = true;
  current_task_index_ = 0;

  send_next_goal();
}

void TaskSchedulerNode::send_next_goal()
{
  if (current_task_index_ >= task_list_.size()) {
    RCLCPP_INFO(get_logger(), "All tasks completed successfully!");
    sequence_running_ = false;
    return;
  }

  auto goal = ExecuteTaskAction::Goal();
  goal.task_name = task_list_[current_task_index_];

  RCLCPP_INFO(get_logger(), "Sending task [%zu/%zu]: %s",
    current_task_index_ + 1, task_list_.size(), goal.task_name.c_str());

  auto send_goal_options = rclcpp_action::Client<ExecuteTaskAction>::SendGoalOptions();

  send_goal_options.goal_response_callback =
    [this](const std::shared_ptr<rclcpp_action::ClientGoalHandle<ExecuteTaskAction>> & handle) {
      if (!handle) {
        RCLCPP_ERROR(get_logger(), "Task goal was rejected");
        sequence_running_ = false;
      } else {
        RCLCPP_INFO(get_logger(), "Task goal accepted");
      }
    };

  send_goal_options.feedback_callback =
    [this](rclcpp_action::ClientGoalHandle<ExecuteTaskAction>::SharedPtr,
           const std::shared_ptr<const ExecuteTaskAction::Feedback> feedback) {
      RCLCPP_INFO(get_logger(), "Task progress: %.1f%% - %s",
        feedback->progress_percent, feedback->current_step.c_str());
    };

  send_goal_options.result_callback =
    [this](const rclcpp_action::ClientGoalHandle<ExecuteTaskAction>::WrappedResult & result) {
      if (result.code == rclcpp_action::ResultCode::SUCCEEDED) {
        RCLCPP_INFO(get_logger(), "Task '%s' completed: %s",
          task_list_[current_task_index_].c_str(), result.result->message.c_str());
        current_task_index_++;
        send_next_goal();
      } else {
        RCLCPP_ERROR(get_logger(), "Task '%s' failed: %s",
          task_list_[current_task_index_].c_str(), result.result->message.c_str());
        sequence_running_ = false;
      }
    };

  execute_task_client_->async_send_goal(goal, send_goal_options);
}

}  // namespace service_robot_system

int main(int argc, char * argv[])
{
  rclcpp::init(argc, argv);
  auto node = std::make_shared<service_robot_system::TaskSchedulerNode>();
  rclcpp::executors::SingleThreadedExecutor executor;
  executor.add_node(node->get_node_base_interface());
  executor.spin();
  rclcpp::shutdown();
  return 0;
}
