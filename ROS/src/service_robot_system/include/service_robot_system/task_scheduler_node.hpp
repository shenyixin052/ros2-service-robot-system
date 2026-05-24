#ifndef SERVICE_ROBOT_SYSTEM__TASK_SCHEDULER_NODE_HPP_
#define SERVICE_ROBOT_SYSTEM__TASK_SCHEDULER_NODE_HPP_

#include <rclcpp_lifecycle/lifecycle_node.hpp>
#include <rclcpp_lifecycle/lifecycle_publisher.hpp>
#include <rclcpp_action/rclcpp_action.hpp>
#include <string>
#include <vector>
#include <memory>

#include "service_robot_system/action/execute_task.hpp"

namespace service_robot_system
{

class TaskSchedulerNode : public rclcpp_lifecycle::LifecycleNode
{
public:
  explicit TaskSchedulerNode(const rclcpp::NodeOptions & options = rclcpp::NodeOptions());

protected:
  rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn
  on_configure(const rclcpp_lifecycle::State & state) override;

  rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn
  on_activate(const rclcpp_lifecycle::State & state) override;

  rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn
  on_deactivate(const rclcpp_lifecycle::State & state) override;

  rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn
  on_cleanup(const rclcpp_lifecycle::State & state) override;

private:
  using ExecuteTaskAction = action::ExecuteTask;

  void execute_task_sequence();
  void send_next_goal();

  std::vector<std::string> task_list_;
  size_t current_task_index_;
  bool sequence_running_;

  rclcpp_action::Client<ExecuteTaskAction>::SharedPtr execute_task_client_;
};

}  // namespace service_robot_system

#endif  // SERVICE_ROBOT_SYSTEM__TASK_SCHEDULER_NODE_HPP_
