#ifndef SERVICE_ROBOT_SYSTEM__NAVIGATION_CONTROLLER_NODE_HPP_
#define SERVICE_ROBOT_SYSTEM__NAVIGATION_CONTROLLER_NODE_HPP_

#include <rclcpp_lifecycle/lifecycle_node.hpp>
#include <rclcpp_action/rclcpp_action.hpp>
#include <memory>

#include "service_robot_system/action/navigate_to_pose.hpp"
#include "nav2_msgs/action/navigate_to_pose.hpp"

namespace service_robot_system
{

class NavigationControllerNode : public rclcpp_lifecycle::LifecycleNode
{
public:
  explicit NavigationControllerNode(const rclcpp::NodeOptions & options = rclcpp::NodeOptions());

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
  using NavigateToPoseAction = service_robot_system::action::NavigateToPose;
  using Nav2NavigateAction = nav2_msgs::action::NavigateToPose;
  using GoalHandle = rclcpp_action::ServerGoalHandle<NavigateToPoseAction>;

  rclcpp_action::GoalResponse handle_goal(const rclcpp_action::GoalUUID & uuid,
    std::shared_ptr<const NavigateToPoseAction::Goal> goal);
  rclcpp_action::CancelResponse handle_cancel(const std::shared_ptr<GoalHandle> goal_handle);
  void handle_accepted(const std::shared_ptr<GoalHandle> goal_handle);

  void execute_navigation(const std::shared_ptr<GoalHandle> goal_handle);
  void nav2_goal_response_callback(std::shared_future<std::shared_ptr<rclcpp_action::ClientGoalHandle<Nav2NavigateAction>>> future);
  void nav2_feedback_callback(rclcpp_action::ClientGoalHandle<Nav2NavigateAction>::SharedPtr,
    const std::shared_ptr<const Nav2NavigateAction::Feedback> feedback);
  void nav2_result_callback(const std::shared_ptr<GoalHandle> goal_handle,
    const rclcpp_action::ClientGoalHandle<Nav2NavigateAction>::WrappedResult & result);

  rclcpp_action::Server<NavigateToPoseAction>::SharedPtr action_server_;
  rclcpp_action::Client<Nav2NavigateAction>::SharedPtr nav2_client_;
};

}  // namespace service_robot_system

#endif  // SERVICE_ROBOT_SYSTEM__NAVIGATION_CONTROLLER_NODE_HPP_
