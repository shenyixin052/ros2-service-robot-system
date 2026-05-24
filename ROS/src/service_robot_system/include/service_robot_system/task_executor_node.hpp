#ifndef SERVICE_ROBOT_SYSTEM__TASK_EXECUTOR_NODE_HPP_
#define SERVICE_ROBOT_SYSTEM__TASK_EXECUTOR_NODE_HPP_

#include <rclcpp_lifecycle/lifecycle_node.hpp>
#include <rclcpp_action/rclcpp_action.hpp>
#include <memory>
#include <string>

#include "service_robot_system/action/execute_task.hpp"
#include "service_robot_system/action/navigate_to_pose.hpp"
#include "service_robot_system/msg/object_position.hpp"

namespace service_robot_system
{

class TaskExecutorNode : public rclcpp_lifecycle::LifecycleNode
{
public:
  explicit TaskExecutorNode(const rclcpp::NodeOptions & options = rclcpp::NodeOptions());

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
  using NavigateToPoseAction = action::NavigateToPose;
  using GoalHandle = rclcpp_action::ServerGoalHandle<ExecuteTaskAction>;

  rclcpp_action::GoalResponse handle_goal(const rclcpp_action::GoalUUID & uuid,
    std::shared_ptr<const ExecuteTaskAction::Goal> goal);
  rclcpp_action::CancelResponse handle_cancel(const std::shared_ptr<GoalHandle> goal_handle);
  void handle_accepted(const std::shared_ptr<GoalHandle> goal_handle);

  void execute_go_to_task(const std::shared_ptr<GoalHandle> goal_handle, const std::string & location);
  void execute_detect_task(const std::shared_ptr<GoalHandle> goal_handle, const std::string & color);

  rclcpp_action::Server<ExecuteTaskAction>::SharedPtr action_server_;
  rclcpp_action::Client<NavigateToPoseAction>::SharedPtr navigate_client_;
  rclcpp::Subscription<msg::ObjectPosition>::SharedPtr detected_object_sub_;
};

}  // namespace service_robot_system

#endif  // SERVICE_ROBOT_SYSTEM__TASK_EXECUTOR_NODE_HPP_
