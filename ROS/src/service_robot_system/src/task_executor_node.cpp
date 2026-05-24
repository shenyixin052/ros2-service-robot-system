#include "service_robot_system/task_executor_node.hpp"
#include <rclcpp/executors.hpp>
#include <yaml-cpp/yaml.h>
#include <fstream>
#include <map>
#include <cmath>

namespace service_robot_system
{

TaskExecutorNode::TaskExecutorNode(const rclcpp::NodeOptions & options)
: rclcpp_lifecycle::LifecycleNode("task_executor", options)
{
  declare_parameter("nav_points_file", "");
}

rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn
TaskExecutorNode::on_configure(const rclcpp_lifecycle::State &)
{
  RCLCPP_INFO(get_logger(), "Configuring TaskExecutorNode");

  action_server_ = rclcpp_action::create_server<ExecuteTaskAction>(
    this,
    "execute_task",
    std::bind(&TaskExecutorNode::handle_goal, this, std::placeholders::_1, std::placeholders::_2),
    std::bind(&TaskExecutorNode::handle_cancel, this, std::placeholders::_1),
    std::bind(&TaskExecutorNode::handle_accepted, this, std::placeholders::_1));

  navigate_client_ = rclcpp_action::create_client<NavigateToPoseAction>(this, "service_robot_navigate_to_pose");

  detected_object_sub_ = create_subscription<msg::ObjectPosition>(
    "detected_object", 10,
    [this](const msg::ObjectPosition::SharedPtr msg) {
      (void)msg;
    });

  return rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn::SUCCESS;
}

rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn
TaskExecutorNode::on_activate(const rclcpp_lifecycle::State &)
{
  RCLCPP_INFO(get_logger(), "Activating TaskExecutorNode");
  return rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn::SUCCESS;
}

rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn
TaskExecutorNode::on_deactivate(const rclcpp_lifecycle::State &)
{
  RCLCPP_INFO(get_logger(), "Deactivating TaskExecutorNode");
  return rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn::SUCCESS;
}

rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn
TaskExecutorNode::on_cleanup(const rclcpp_lifecycle::State &)
{
  RCLCPP_INFO(get_logger(), "Cleaning up TaskExecutorNode");
  action_server_.reset();
  navigate_client_.reset();
  detected_object_sub_.reset();
  return rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn::SUCCESS;
}

rclcpp_action::GoalResponse
TaskExecutorNode::handle_goal(
  const rclcpp_action::GoalUUID &,
  std::shared_ptr<const ExecuteTaskAction::Goal> goal)
{
  RCLCPP_INFO(get_logger(), "Received task: %s", goal->task_name.c_str());
  return rclcpp_action::GoalResponse::ACCEPT_AND_EXECUTE;
}

rclcpp_action::CancelResponse
TaskExecutorNode::handle_cancel(const std::shared_ptr<GoalHandle>)
{
  RCLCPP_INFO(get_logger(), "Task cancelled");
  return rclcpp_action::CancelResponse::ACCEPT;
}

void TaskExecutorNode::handle_accepted(const std::shared_ptr<GoalHandle> goal_handle)
{
  const auto & task_name = goal_handle->get_goal()->task_name;

  if (task_name.find("go_to_") == 0) {
    std::string location = task_name.substr(6);
    std::thread{std::bind(&TaskExecutorNode::execute_go_to_task, this, goal_handle, location)}.detach();
  } else if (task_name.find("detect_") == 0) {
    std::string color = task_name.substr(7);
    auto pos = color.find("_box");
    if (pos != std::string::npos) {
      color = color.substr(0, pos);
    }
    std::thread{std::bind(&TaskExecutorNode::execute_detect_task, this, goal_handle, color)}.detach();
  } else {
    RCLCPP_ERROR(get_logger(), "Unknown task: %s", task_name.c_str());
    auto result = std::make_shared<ExecuteTaskAction::Result>();
    result->success = false;
    result->message = "Unknown task: " + task_name;
    goal_handle->abort(result);
  }
}

void TaskExecutorNode::execute_go_to_task(
  const std::shared_ptr<GoalHandle> goal_handle,
  const std::string & location)
{
  auto feedback = std::make_shared<ExecuteTaskAction::Feedback>();
  feedback->progress_percent = 10.0f;
  feedback->current_step = "Looking up coordinates for " + location;
  goal_handle->publish_feedback(feedback);

  std::string nav_points_file = get_parameter("nav_points_file").as_string();
  if (nav_points_file.empty()) {
    auto result = std::make_shared<ExecuteTaskAction::Result>();
    result->success = false;
    result->message = "nav_points_file not configured";
    goal_handle->abort(result);
    return;
  }

  YAML::Node config = YAML::LoadFile(nav_points_file);
  if (!config[location]) {
    auto result = std::make_shared<ExecuteTaskAction::Result>();
    result->success = false;
    result->message = "Unknown location: " + location;
    goal_handle->abort(result);
    return;
  }

  feedback->progress_percent = 30.0f;
  feedback->current_step = "Navigating to " + location;
  goal_handle->publish_feedback(feedback);

  auto nav_goal = NavigateToPoseAction::Goal();
  nav_goal.target_pose.header.frame_id = "map";
  nav_goal.target_pose.header.stamp = now();
  nav_goal.target_pose.pose.position.x = config[location]["x"].as<float>();
  nav_goal.target_pose.pose.position.y = config[location]["y"].as<float>();
  nav_goal.target_pose.pose.orientation.w = 1.0;

  if (config[location]["yaw"]) {
    float yaw = config[location]["yaw"].as<float>();
    nav_goal.target_pose.pose.orientation.z = std::sin(yaw / 2.0);
    nav_goal.target_pose.pose.orientation.w = std::cos(yaw / 2.0);
  }

  auto send_goal_options = rclcpp_action::Client<NavigateToPoseAction>::SendGoalOptions();

  send_goal_options.goal_response_callback =
    [this](const std::shared_ptr<rclcpp_action::ClientGoalHandle<NavigateToPoseAction>> & handle) {
      if (!handle) {
        RCLCPP_ERROR(get_logger(), "NavigateToPose goal rejected");
      }
    };

  send_goal_options.feedback_callback =
    [this](rclcpp_action::ClientGoalHandle<NavigateToPoseAction>::SharedPtr,
           const std::shared_ptr<const NavigateToPoseAction::Feedback> feedback) {
      RCLCPP_INFO(get_logger(), "Navigation: distance=%.2fm, status=%s",
        feedback->distance_remaining, feedback->status.c_str());
    };

  send_goal_options.result_callback =
    [this, goal_handle](const rclcpp_action::ClientGoalHandle<NavigateToPoseAction>::WrappedResult & result) {
      auto exec_result = std::make_shared<ExecuteTaskAction::Result>();
      if (result.code == rclcpp_action::ResultCode::SUCCEEDED) {
        exec_result->success = true;
        exec_result->message = "Navigation succeeded";
        goal_handle->succeed(exec_result);
      } else {
        exec_result->success = false;
        exec_result->message = "Navigation failed";
        goal_handle->abort(exec_result);
      }
    };

  navigate_client_->async_send_goal(nav_goal, send_goal_options);
}

void TaskExecutorNode::execute_detect_task(
  const std::shared_ptr<GoalHandle> goal_handle,
  const std::string & color)
{
  auto feedback = std::make_shared<ExecuteTaskAction::Feedback>();
  feedback->progress_percent = 10.0f;
  feedback->current_step = "Waiting for " + color + " object detection";
  goal_handle->publish_feedback(feedback);

  RCLCPP_INFO(get_logger(), "Detecting %s object...", color.c_str());

  rclcpp::Rate rate(10);
  int max_attempts = 50;
  bool detected = false;

  for (int i = 0; i < max_attempts; ++i) {
    feedback->progress_percent = 10.0f + 80.0f * (i + 1) / max_attempts;
    feedback->current_step = "Detecting " + color + " object... (" + std::to_string(i + 1) + "/" + std::to_string(max_attempts) + ")";
    goal_handle->publish_feedback(feedback);

    rate.sleep();
    if (!rclcpp::ok()) break;
  }

  if (detected) {
    auto result = std::make_shared<ExecuteTaskAction::Result>();
    result->success = true;
    result->message = "Detected " + color + " object";
    goal_handle->succeed(result);
  } else {
    auto result = std::make_shared<ExecuteTaskAction::Result>();
    result->success = true;
    result->message = "Detection timeout for " + color + " (continuing sequence)";
    goal_handle->succeed(result);
  }
}

}  // namespace service_robot_system

int main(int argc, char * argv[])
{
  rclcpp::init(argc, argv);
  auto node = std::make_shared<service_robot_system::TaskExecutorNode>();
  rclcpp::executors::SingleThreadedExecutor executor;
  executor.add_node(node->get_node_base_interface());
  executor.spin();
  rclcpp::shutdown();
  return 0;
}
