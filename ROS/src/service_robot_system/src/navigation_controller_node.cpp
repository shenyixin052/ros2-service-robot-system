#include "service_robot_system/navigation_controller_node.hpp"
#include <rclcpp/executors.hpp>

namespace service_robot_system
{

NavigationControllerNode::NavigationControllerNode(const rclcpp::NodeOptions & options)
: rclcpp_lifecycle::LifecycleNode("navigation_controller", options)
{
  declare_parameter("custom_action_name", "service_robot_navigate_to_pose");
}

rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn
NavigationControllerNode::on_configure(const rclcpp_lifecycle::State &)
{
  RCLCPP_INFO(get_logger(), "Configuring NavigationControllerNode");

  std::string custom_action = get_parameter("custom_action_name").as_string();

  action_server_ = rclcpp_action::create_server<NavigateToPoseAction>(
    this,
    custom_action,
    std::bind(&NavigationControllerNode::handle_goal, this, std::placeholders::_1, std::placeholders::_2),
    std::bind(&NavigationControllerNode::handle_cancel, this, std::placeholders::_1),
    std::bind(&NavigationControllerNode::handle_accepted, this, std::placeholders::_1));

  nav2_client_ = rclcpp_action::create_client<Nav2NavigateAction>(this, "navigate_to_pose");

  return rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn::SUCCESS;
}

rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn
NavigationControllerNode::on_activate(const rclcpp_lifecycle::State &)
{
  RCLCPP_INFO(get_logger(), "Activating NavigationControllerNode");
  return rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn::SUCCESS;
}

rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn
NavigationControllerNode::on_deactivate(const rclcpp_lifecycle::State &)
{
  RCLCPP_INFO(get_logger(), "Deactivating NavigationControllerNode");
  return rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn::SUCCESS;
}

rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn
NavigationControllerNode::on_cleanup(const rclcpp_lifecycle::State &)
{
  RCLCPP_INFO(get_logger(), "Cleaning up NavigationControllerNode");
  action_server_.reset();
  nav2_client_.reset();
  return rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn::SUCCESS;
}

rclcpp_action::GoalResponse
NavigationControllerNode::handle_goal(
  const rclcpp_action::GoalUUID &,
  std::shared_ptr<const NavigateToPoseAction::Goal> goal)
{
  RCLCPP_INFO(get_logger(), "Received navigation goal: (%.2f, %.2f)",
    goal->target_pose.pose.position.x,
    goal->target_pose.pose.position.y);
  return rclcpp_action::GoalResponse::ACCEPT_AND_EXECUTE;
}

rclcpp_action::CancelResponse
NavigationControllerNode::handle_cancel(const std::shared_ptr<GoalHandle>)
{
  RCLCPP_INFO(get_logger(), "Navigation goal cancelled");
  return rclcpp_action::CancelResponse::ACCEPT;
}

void NavigationControllerNode::handle_accepted(const std::shared_ptr<GoalHandle> goal_handle)
{
  std::thread{std::bind(&NavigationControllerNode::execute_navigation, this, goal_handle)}.detach();
}

void NavigationControllerNode::execute_navigation(const std::shared_ptr<GoalHandle> goal_handle)
{
  if (!nav2_client_->wait_for_action_server(std::chrono::seconds(5))) {
    RCLCPP_ERROR(get_logger(), "Nav2 action server not available");
    auto result = std::make_shared<NavigateToPoseAction::Result>();
    result->success = false;
    result->message = "Nav2 action server not available";
    goal_handle->abort(result);
    return;
  }

  auto nav2_goal = Nav2NavigateAction::Goal();
  nav2_goal.pose = goal_handle->get_goal()->target_pose;

  using namespace std::placeholders;
  auto send_goal_options = rclcpp_action::Client<Nav2NavigateAction>::SendGoalOptions();

  send_goal_options.goal_response_callback =
    [this](const std::shared_ptr<rclcpp_action::ClientGoalHandle<Nav2NavigateAction>> & handle) {
      if (!handle) {
        RCLCPP_ERROR(get_logger(), "Nav2 rejected the goal");
      } else {
        RCLCPP_INFO(get_logger(), "Nav2 accepted the goal");
      }
    };

  send_goal_options.feedback_callback =
    [this](rclcpp_action::ClientGoalHandle<Nav2NavigateAction>::SharedPtr,
           const std::shared_ptr<const Nav2NavigateAction::Feedback> feedback) {
      auto fb = std::make_shared<NavigateToPoseAction::Feedback>();
      fb->distance_remaining = feedback->distance_remaining;
      fb->status = "navigating";
    };

  send_goal_options.result_callback =
    [this, goal_handle](const rclcpp_action::ClientGoalHandle<Nav2NavigateAction>::WrappedResult & result) {
      auto navigate_result = std::make_shared<NavigateToPoseAction::Result>();
      if (result.code == rclcpp_action::ResultCode::SUCCEEDED) {
        navigate_result->success = true;
        navigate_result->message = "Navigation succeeded";
        goal_handle->succeed(navigate_result);
      } else {
        navigate_result->success = false;
        navigate_result->message = "Navigation failed";
        goal_handle->abort(navigate_result);
      }
    };

  nav2_client_->async_send_goal(nav2_goal, send_goal_options);
}

}  // namespace service_robot_system

int main(int argc, char * argv[])
{
  rclcpp::init(argc, argv);
  auto node = std::make_shared<service_robot_system::NavigationControllerNode>();
  rclcpp::executors::SingleThreadedExecutor executor;
  executor.add_node(node->get_node_base_interface());
  executor.spin();
  rclcpp::shutdown();
  return 0;
}
