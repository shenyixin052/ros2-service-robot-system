#include <rclcpp/rclcpp.hpp>
#include <rclcpp_action/rclcpp_action.hpp>
#include <rclcpp_lifecycle/lifecycle_node.hpp>
#include <geometry_msgs/msg/pose_stamped.hpp>
#include <nav2_msgs/action/navigate_to_pose.hpp>
#include <tf2_ros/transform_listener.h>
#include <tf2_ros/buffer.h>
#include <service_robot_interfaces/action/navigate_to_pose.hpp>

using LifecycleCallbackReturn = rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn;
using NavigateToPose = service_robot_interfaces::action::NavigateToPose;
using GoalHandleNavigateToPose = rclcpp_action::ServerGoalHandle<NavigateToPose>;

class NavigationServer : public rclcpp_lifecycle::LifecycleNode
{
public:
    explicit NavigationServer(const rclcpp::NodeOptions & options = rclcpp::NodeOptions())
        : rclcpp_lifecycle::LifecycleNode("navigation_server", options)
    {
        tf_buffer_ = std::make_shared<tf2_ros::Buffer>(get_clock());
        tf_listener_ = std::make_shared<tf2_ros::TransformListener>(*tf_buffer_);

        declare_parameter("robot_base_frame", "base_link");
        declare_parameter("map_frame", "map");
        declare_parameter("navigation_timeout", 120.0);
        declare_parameter("distance_threshold", 0.3);
    }

    LifecycleCallbackReturn on_configure(const rclcpp_lifecycle::State &) override
    {
        RCLCPP_INFO(get_logger(), "[Navigation] Configuring...");

        action_server_ = rclcpp_action::create_server<NavigateToPose>(
            shared_from_this(),
            "navigate_to_pose",
            std::bind(&NavigationServer::handle_goal, this, std::placeholders::_1, std::placeholders::_2),
            std::bind(&NavigationServer::handle_cancel, this, std::placeholders::_1),
            std::bind(&NavigationServer::handle_accepted, this, std::placeholders::_1));

        RCLCPP_INFO(get_logger(), "[Navigation] Configured successfully");
        return LifecycleCallbackReturn::SUCCESS;
    }

    LifecycleCallbackReturn on_activate(const rclcpp_lifecycle::State &) override
    {
        RCLCPP_INFO(get_logger(), "[Navigation] Activating...");
        return LifecycleCallbackReturn::SUCCESS;
    }

    LifecycleCallbackReturn on_deactivate(const rclcpp_lifecycle::State &) override
    {
        RCLCPP_INFO(get_logger(), "[Navigation] Deactivating...");
        return LifecycleCallbackReturn::SUCCESS;
    }

    LifecycleCallbackReturn on_cleanup(const rclcpp_lifecycle::State &) override
    {
        RCLCPP_INFO(get_logger(), "[Navigation] Cleaning up...");
        action_server_.reset();
        return LifecycleCallbackReturn::SUCCESS;
    }

    LifecycleCallbackReturn on_shutdown(const rclcpp_lifecycle::State &) override
    {
        RCLCPP_INFO(get_logger(), "[Navigation] Shutting down...");
        return LifecycleCallbackReturn::SUCCESS;
    }

private:
    rclcpp_action::Server<NavigateToPose>::SharedPtr action_server_;
    std::shared_ptr<tf2_ros::Buffer> tf_buffer_;
    std::shared_ptr<tf2_ros::TransformListener> tf_listener_;

    std::string robot_base_frame_;
    std::string map_frame_;
    double navigation_timeout_;
    double distance_threshold_;

    rclcpp::TimerBase::SharedPtr feedback_timer_;
    std::shared_ptr<GoalHandleNavigateToPose> current_goal_handle_;

    rclcpp_action::GoalResponse handle_goal(
        const rclcpp_action::GoalUUID &,
        std::shared_ptr<const NavigateToPose::Goal> goal)
    {
        RCLCPP_INFO(get_logger(), "[Navigation] Received goal request");
        (void)goal;
        return rclcpp_action::GoalResponse::ACCEPT_AND_EXECUTE;
    }

    rclcpp_action::CancelResponse handle_cancel(
        const std::shared_ptr<GoalHandleNavigateToPose> goal_handle)
    {
        RCLCPP_INFO(get_logger(), "[Navigation] Received cancel request");
        (void)goal_handle;
        return rclcpp_action::CancelResponse::ACCEPT;
    }

    void handle_accepted(const std::shared_ptr<GoalHandleNavigateToPose> goal_handle)
    {
        RCLCPP_INFO(get_logger(), "[Navigation] Goal accepted, executing...");
        current_goal_handle_ = goal_handle;
        execute_navigation(goal_handle);
    }

    void execute_navigation(const std::shared_ptr<GoalHandleNavigateToPose> goal_handle)
    {
        auto goal = goal_handle->get_goal();
        auto target_pose = goal->target_pose;

        RCLCPP_INFO(get_logger(), "[Navigation] Navigating to: (%.2f, %.2f)",
            target_pose.pose.position.x, target_pose.pose.position.y);

        double distance_remaining = calculate_distance_to_goal(target_pose);

        feedback_timer_ = create_wall_timer(
            std::chrono::milliseconds(500),
            [this, goal_handle, target_pose]() {
                if (!rclcpp::ok()) {
                    return;
                }

                double distance = calculate_distance_to_goal(target_pose);

                std::shared_ptr<NavigateToPose::Feedback> feedback =
                    std::make_shared<NavigateToPose::Feedback>();
                feedback->distance_remaining = static_cast<float>(distance);
                feedback->status = "Navigating to target...";
                goal_handle->publish_feedback(feedback);

                if (distance < distance_threshold_) {
                    feedback_timer_->cancel();
                    auto result = std::make_shared<NavigateToPose::Result>();
                    result->success = true;
                    result->message = "Reached target position";
                    goal_handle->succeed(result);
                    RCLCPP_INFO(get_logger(), "[Navigation] Goal succeeded!");
                }
            });

        auto timer_duration = std::chrono::seconds(static_cast<int>(navigation_timeout_));
        auto timeout_timer = create_wall_timer(
            timer_duration,
            [this, goal_handle]() {
                RCLCPP_WARN(get_logger(), "[Navigation] Navigation timeout!");
                feedback_timer_->cancel();

                auto result = std::make_shared<NavigateToPose::Result>();
                result->success = false;
                result->message = "Navigation timeout";
                goal_handle->abort(result);
            });

        (void)timeout_timer;
    }

    double calculate_distance_to_goal(const geometry_msgs::msg::PoseStamped & target_pose)
    {
        try {
            auto current_pose = get_current_robot_pose();
            if (current_pose.header.frame_id.empty()) {
                return 100.0;
            }

            double dx = target_pose.pose.position.x - current_pose.pose.position.x;
            double dy = target_pose.pose.position.y - current_pose.pose.position.y;
            return std::sqrt(dx * dx + dy * dy);
        } catch (const std::exception & e) {
            RCLCPP_WARN(get_logger(), "[Navigation] Failed to get robot pose: %s", e.what());
            return 100.0;
        }
    }

    geometry_msgs::msg::PoseStamped get_current_robot_pose()
    {
        geometry_msgs::msg::PoseStamped pose;
        try {
            pose = tf_buffer_->lookupTransform(
                map_frame_, robot_base_frame_, tf2::TimePointZero, tf2::durationFromSec(1.0)).pose;
        } catch (const tf2::TransformException & ex) {
            RCLCPP_WARN(get_logger(), "[Navigation] Transform error: %s", ex.what());
        }
        return pose;
    }
};

int main(int argc, char ** argv)
{
    rclcpp::init(argc, argv);
    auto node = std::make_shared<NavigationServer>();
    rclcpp::spin(node->get_node_base_interface());
    rclcpp::shutdown();
    return 0;
}
