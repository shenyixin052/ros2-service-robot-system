#include <rclcpp/rclcpp.hpp>
#include <rclcpp_action/rclcpp_action.hpp>
#include <rclcpp_lifecycle/lifecycle_node.hpp>
#include <geometry_msgs/msg/pose_stamped.hpp>
#include <std_msgs/msg/string.hpp>
#include <service_robot_interfaces/action/navigate_to_pose.hpp>
#include <service_robot_interfaces/action/execute_task.hpp>
#include <vector>
#include <string>

using LifecycleCallbackReturn = rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn;
using NavigateToPose = service_robot_interfaces::action::NavigateToPose;
using ExecuteTask = service_robot_interfaces::action::ExecuteTask;

class TaskPlanner : public rclcpp_lifecycle::LifecycleNode
{
public:
    explicit TaskPlanner(const rclcpp::NodeOptions &options = rclcpp::NodeOptions())
        : rclcpp_lifecycle::LifecycleNode("task_planner", options)
    {
        declare_parameter("task_list", std::vector<std::string>{"go_to_kitchen", "detect_red_box"});
        declare_parameter("execution_delay", 2.0);
    }

    LifecycleCallbackReturn on_configure(const rclcpp_lifecycle::State &) override
    {
        RCLCPP_INFO(get_logger(), "[TaskPlanner] Configuring...");

        task_list_ = get_parameter("task_list").as_string_array();

        navigate_client_ = rclcpp_action::create_client<NavigateToPose>(
            shared_from_this(), "navigate_to_pose");

        task_client_ = rclcpp_action::create_client<ExecuteTask>(
            shared_from_this(), "execute_task");

        task_pub_ = create_publisher<std_msgs::msg::String>("/current_task", 10);

        RCLCPP_INFO(get_logger(), "[TaskPlanner] Configured with %zu tasks", task_list_.size());
        return LifecycleCallbackReturn::SUCCESS;
    }

    LifecycleCallbackReturn on_activate(const rclcpp_lifecycle::State &) override
    {
        RCLCPP_INFO(get_logger(), "[TaskPlanner] Activating...");
        execute_task_sequence();
        return LifecycleCallbackReturn::SUCCESS;
    }

    LifecycleCallbackReturn on_deactivate(const rclcpp_lifecycle::State &) override
    {
        RCLCPP_INFO(get_logger(), "[TaskPlanner] Deactivating...");
        return LifecycleCallbackReturn::SUCCESS;
    }

    LifecycleCallbackReturn on_cleanup(const rclcpp_lifecycle::State &) override
    {
        RCLCPP_INFO(get_logger(), "[TaskPlanner] Cleaning up...");
        navigate_client_.reset();
        task_client_.reset();
        return LifecycleCallbackReturn::SUCCESS;
    }

    LifecycleCallbackReturn on_shutdown(const rclcpp_lifecycle::State &) override
    {
        RCLCPP_INFO(get_logger(), "[TaskPlanner] Shutting down...");
        return LifecycleCallbackReturn::SUCCESS;
    }

private:
    std::vector<std::string> task_list_;
    rclcpp_action::Client<NavigateToPose>::SharedPtr navigate_client_;
    rclcpp_action::Client<ExecuteTask>::SharedPtr task_client_;
    rclcpp::Publisher<std_msgs::msg::String>::SharedPtr task_pub_;

    int current_task_index_;
    double execution_delay_;

    std::map<std::string, geometry_msgs::msg::PoseStamped> location_poses_ = {
        {"go_to_kitchen", []()
         {
             geometry_msgs::msg::PoseStamped pose;
             pose.header.frame_id = "map";
             pose.pose.position.x = 2.0;
             pose.pose.position.y = 1.0;
             pose.pose.position.z = 0.0;
             return pose;
         }()},
        {"go_to_living_room", []()
         {
             geometry_msgs::msg::PoseStamped pose;
             pose.header.frame_id = "map";
             pose.pose.position.x = -1.0;
             pose.pose.position.y = 2.0;
             pose.pose.position.z = 0.0;
             return pose;
         }()},
        {"go_to_bedroom", []()
         {
             geometry_msgs::msg::PoseStamped pose;
             pose.header.frame_id = "map";
             pose.pose.position.x = 3.0;
             pose.pose.position.y = -2.0;
             pose.pose.position.z = 0.0;
             return pose;
         }()}};

    void execute_task_sequence()
    {
        current_task_index_ = 0;
        execute_next_task();
    }

    void execute_next_task()
    {
        if (current_task_index_ >= static_cast<int>(task_list_.size()))
        {
            RCLCPP_INFO(get_logger(), "[TaskPlanner] All tasks completed!");
            return;
        }

        auto task_name = task_list_[current_task_index_];
        RCLCPP_INFO(get_logger(), "[TaskPlanner] Executing task %d: %s",
                    current_task_index_ + 1, task_name.c_str());

        auto task_msg = std_msgs::msg::String();
        task_msg.data = task_name;
        task_pub_->publish(task_msg);

        if (location_poses_.find(task_name) != location_poses_.end())
        {
            send_navigate_goal(location_poses_[task_name]);
        }
        else if (task_name.find("detect_") == 0)
        {
            send_task_goal(task_name);
        }
        else
        {
            RCLCPP_WARN(get_logger(), "[TaskPlanner] Unknown task: %s", task_name.c_str());
            current_task_index_++;
            execute_next_task();
        }
    }

    void send_navigate_goal(const geometry_msgs::msg::PoseStamped &pose)
    {
        if (!navigate_client_->wait_for_action_server(std::chrono::seconds(10)))
        {
            RCLCPP_ERROR(get_logger(), "[TaskPlanner] Navigate action server not available");
            return;
        }

        auto goal = NavigateToPose::Goal();
        goal.target_pose = pose;

        RCLCPP_INFO(get_logger(), "[TaskPlanner] Sending navigation goal...");

        auto send_goal_options = rclcpp_action::Client<NavigateToPose>::SendGoalOptions();
        send_goal_options.result_callback =
            [this](const rclcpp_action::ClientGoalHandle<NavigateToPose>::WrappedResult &result)
        {
            if (result.code == rclcpp_action::ResultCode::SUCCEEDED)
            {
                RCLCPP_INFO(get_logger(), "[TaskPlanner] Navigation succeeded");
            }
            else
            {
                RCLCPP_WARN(get_logger(), "[TaskPlanner] Navigation failed");
            }
            current_task_index_++;
            auto delay_timer = create_wall_timer(
                std::chrono::seconds(static_cast<int>(execution_delay_)),
                [this]()
                {
                    execute_next_task();
                });
        };

        navigate_client_->async_send_goal(goal, send_goal_options);
    }

    void send_task_goal(const std::string &task_name)
    {
        if (!task_client_->wait_for_action_server(std::chrono::seconds(10)))
        {
            RCLCPP_ERROR(get_logger(), "[TaskPlanner] Task action server not available");
            return;
        }

        auto goal = ExecuteTask::Goal();
        goal.task_name = task_name;

        RCLCPP_INFO(get_logger(), "[TaskPlanner] Sending task goal: %s", task_name.c_str());

        auto send_goal_options = rclcpp_action::Client<ExecuteTask>::SendGoalOptions();
        send_goal_options.result_callback =
            [this](const rclcpp_action::ClientGoalHandle<ExecuteTask>::WrappedResult &result)
        {
            if (result.code == rclcpp_action::ResultCode::SUCCEEDED)
            {
                RCLCPP_INFO(get_logger(), "[TaskPlanner] Task execution succeeded");
            }
            else
            {
                RCLCPP_WARN(get_logger(), "[TaskPlanner] Task execution failed");
            }
            current_task_index_++;
            execute_next_task();
        };

        task_client_->async_send_goal(goal, send_goal_options);
    }
};

int main(int argc, char **argv)
{
    rclcpp::init(argc, argv);
    auto node = std::make_shared<TaskPlanner>();
    rclcpp::spin(node->get_node_base_interface());
    rclcpp::shutdown();
    return 0;
}
