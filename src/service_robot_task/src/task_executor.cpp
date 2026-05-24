#include <rclcpp/rclcpp.hpp>
#include <rclcpp_action/rclcpp_action.hpp>
#include <rclcpp_lifecycle/lifecycle_node.hpp>
#include <service_robot_interfaces/action/execute_task.hpp>
#include <service_robot_interfaces/msg/object_position.hpp>

using LifecycleCallbackReturn = rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn;
using ExecuteTask = service_robot_interfaces::action::ExecuteTask;
using GoalHandleExecuteTask = rclcpp_action::ServerGoalHandle<ExecuteTask>;

class TaskExecutor : public rclcpp_lifecycle::LifecycleNode
{
public:
    explicit TaskExecutor(const rclcpp::NodeOptions & options = rclcpp::NodeOptions())
        : rclcpp_lifecycle::LifecycleNode("task_executor", options)
    {
        declare_parameter("detection_timeout", 15.0);
        declare_parameter("detection_threshold", 0.5);
    }

    LifecycleCallbackReturn on_configure(const rclcpp_lifecycle::State &) override
    {
        RCLCPP_INFO(get_logger(), "[TaskExecutor] Configuring...");

        action_server_ = rclcpp_action::create_server<ExecuteTask>(
            shared_from_this(),
            "execute_task",
            std::bind(&TaskExecutor::handle_goal, this, std::placeholders::_1, std::placeholders::_2),
            std::bind(&TaskExecutor::handle_cancel, this, std::placeholders::_1),
            std::bind(&TaskExecutor::handle_accepted, this, std::placeholders::_1));

        object_sub_ = create_subscription<service_robot_interfaces::msg::ObjectPosition>(
            "/detected_object", 10,
            std::bind(&TaskExecutor::object_callback, this, std::placeholders::_1));

        RCLCPP_INFO(get_logger(), "[TaskExecutor] Configured successfully");
        return LifecycleCallbackReturn::SUCCESS;
    }

    LifecycleCallbackReturn on_activate(const rclcpp_lifecycle::State &) override
    {
        RCLCPP_INFO(get_logger(), "[TaskExecutor] Activating...");
        return LifecycleCallbackReturn::SUCCESS;
    }

    LifecycleCallbackReturn on_deactivate(const rclcpp_lifecycle::State &) override
    {
        RCLCPP_INFO(get_logger(), "[TaskExecutor] Deactivating...");
        return LifecycleCallbackReturn::SUCCESS;
    }

    LifecycleCallbackReturn on_cleanup(const rclcpp_lifecycle::State &) override
    {
        RCLCPP_INFO(get_logger(), "[TaskExecutor] Cleaning up...");
        action_server_.reset();
        object_sub_.reset();
        return LifecycleCallbackReturn::SUCCESS;
    }

    LifecycleCallbackReturn on_shutdown(const rclcpp_lifecycle::State &) override
    {
        RCLCPP_INFO(get_logger(), "[TaskExecutor] Shutting down...");
        return LifecycleCallbackReturn::SUCCESS;
    }

private:
    rclcpp_action::Server<ExecuteTask>::SharedPtr action_server_;
    rclcpp::Subscription<service_robot_interfaces::msg::ObjectPosition>::SharedPtr object_sub_;

    rclcpp::TimerBase::SharedPtr detection_timer_;
    std::shared_ptr<GoalHandleExecuteTask> current_goal_handle_;
    bool object_detected_;
    double detection_timeout_;
    double detection_threshold_;

    std::string target_color_;
    std::map<std::string, std::string> task_to_color_ = {
        {"detect_red_box", "red"},
        {"detect_blue_box", "blue"},
        {"detect_green_box", "green"}
    };

    rclcpp_action::GoalResponse handle_goal(
        const rclcpp_action::GoalUUID &,
        std::shared_ptr<const ExecuteTask::Goal> goal)
    {
        RCLCPP_INFO(get_logger(), "[TaskExecutor] Received goal: %s", goal->task_name.c_str());
        return rclcpp_action::GoalResponse::ACCEPT_AND_EXECUTE;
    }

    rclcpp_action::CancelResponse handle_cancel(
        const std::shared_ptr<GoalHandleExecuteTask> goal_handle)
    {
        RCLCPP_INFO(get_logger(), "[TaskExecutor] Received cancel request");
        (void)goal_handle;
        detection_timer_->cancel();
        return rclcpp_action::CancelResponse::ACCEPT;
    }

    void handle_accepted(const std::shared_ptr<GoalHandleExecuteTask> goal_handle)
    {
        RCLCPP_INFO(get_logger(), "[TaskExecutor] Goal accepted, executing...");
        execute_task(goal_handle);
    }

    void execute_task(const std::shared_ptr<GoalHandleExecuteTask> goal_handle)
    {
        auto goal = goal_handle->get_goal();
        current_goal_handle_ = goal_handle;
        object_detected_ = false;

        auto task_name = goal->task_name;
        RCLCPP_INFO(get_logger(), "[TaskExecutor] Executing task: %s", task_name.c_str());

        if (task_to_color_.find(task_name) != task_to_color_.end()) {
            target_color_ = task_to_color_[task_name];
            RCLCPP_INFO(get_logger(), "[TaskExecutor] Looking for %s object...", target_color_.c_str());
            start_detection_timer(goal_handle);
        } else {
            auto result = std::make_shared<ExecuteTask::Result>();
            result->success = false;
            result->message = "Unknown task: " + task_name;
            goal_handle->abort(result);
        }
    }

    void start_detection_timer(const std::shared_ptr<GoalHandleExecuteTask> & goal_handle)
    {
        detection_timer_ = create_wall_timer(
            std::chrono::milliseconds(500),
            [this, goal_handle]() {
                auto progress = std::make_shared<ExecuteTask::Feedback>();
                progress->progress_percent = object_detected_ ? 100.0f : 50.0f;
                progress->current_step = object_detected_ ? "Object detected!" : "Scanning for object...";
                goal_handle->publish_feedback(progress);

                if (object_detected_) {
                    detection_timer_->cancel();
                    auto result = std::make_shared<ExecuteTask::Result>();
                    result->success = true;
                    result->message = "Successfully detected " + target_color_ + " object";
                    goal_handle->succeed(result);
                    RCLCPP_INFO(get_logger(), "[TaskExecutor] Object detected! Task succeeded.");
                }
            });

        auto timeout = std::chrono::seconds(static_cast<int>(detection_timeout_));
        auto timeout_timer = create_wall_timer(
            timeout,
            [this, goal_handle]() {
                RCLCPP_WARN(get_logger(), "[TaskExecutor] Detection timeout!");
                detection_timer_->cancel();
                auto result = std::make_shared<ExecuteTask::Result>();
                result->success = false;
                result->message = "Detection timeout - object not found";
                goal_handle->abort(result);
            });

        (void)timeout_timer;
    }

    void object_callback(const service_robot_interfaces::msg::ObjectPosition::SharedPtr msg)
    {
        if (msg->color == target_color_ && msg->confidence > detection_threshold_) {
            RCLCPP_INFO(get_logger(), "[TaskExecutor] Detected %s object at (%.2f, %.2f)",
                msg->color.c_str(), msg->x, msg->y);
            object_detected_ = true;
        }
    }
};

int main(int argc, char ** argv)
{
    rclcpp::init(argc, argv);
    auto node = std::make_shared<TaskExecutor>();
    rclcpp::spin(node->get_node_base_interface());
    rclcpp::shutdown();
    return 0;
}
