#include <rclcpp/rclcpp.hpp>
#include <rclcpp_lifecycle/lifecycle_node.hpp>
#include <sensor_msgs/msg/image.hpp>
#include <cv_bridge/cv_bridge.h>
#include <service_robot_interfaces/msg/object_position.hpp>

#include <opencv2/opencv.hpp>
#include <vector>

using LifecycleCallbackReturn = rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn;

class VisionServer : public rclcpp_lifecycle::LifecycleNode
{
public:
    explicit VisionServer(const rclcpp::NodeOptions & options = rclcpp::NodeOptions())
        : rclcpp_lifecycle::LifecycleNode("vision_server", options)
    {
        declare_parameter("target_color", "red");
        declare_parameter("detection_timeout", 10.0);
        declare_parameter("min_contour_area", 500);
    }

    LifecycleCallbackReturn on_configure(const rclcpp_lifecycle::State &) override
    {
        RCLCPP_INFO(get_logger(), "[Vision] Configuring...");

        target_color_ = get_parameter("target_color").as_string();

        image_sub_ = create_subscription<sensor_msgs::msg::Image>(
            "/camera/rgb/image_raw",
            10,
            std::bind(&VisionServer::image_callback, this, std::placeholders::_1));

        object_pub_ = create_publisher<service_robot_interfaces::msg::ObjectPosition>(
            "/detected_object", 10);

        RCLCPP_INFO(get_logger(), "[Vision] Configured for color: %s", target_color_.c_str());
        return LifecycleCallbackReturn::SUCCESS;
    }

    LifecycleCallbackReturn on_activate(const rclcpp_lifecycle::State &) override
    {
        RCLCPP_INFO(get_logger(), "[Vision] Activating...");
        object_pub_->on_activate();
        return LifecycleCallbackReturn::SUCCESS;
    }

    LifecycleCallbackReturn on_deactivate(const rclcpp_lifecycle::State &) override
    {
        RCLCPP_INFO(get_logger(), "[Vision] Deactivating...");
        object_pub_->on_deactivate();
        return LifecycleCallbackReturn::SUCCESS;
    }

    LifecycleCallbackReturn on_cleanup(const rclcpp_lifecycle::State &) override
    {
        RCLCPP_INFO(get_logger(), "[Vision] Cleaning up...");
        image_sub_.reset();
        object_pub_.reset();
        return LifecycleCallbackReturn::SUCCESS;
    }

    LifecycleCallbackReturn on_shutdown(const rclcpp_lifecycle::State &) override
    {
        RCLCPP_INFO(get_logger(), "[Vision] Shutting down...");
        return LifecycleCallbackReturn::SUCCESS;
    }

private:
    rclcpp::Subscription<sensor_msgs::msg::Image>::SharedPtr image_sub_;
    rclcpp_lifecycle::LifecyclePublisher<service_robot_interfaces::msg::ObjectPosition>::SharedPtr object_pub_;

    std::string target_color_;
    int min_contour_area_;

    std::map<std::string, cv::Scalar> color_ranges_ = {
        {"red", cv::Scalar(0, 100, 100)},
        {"green", cv::Scalar(40, 70, 70)},
        {"blue", cv::Scalar(100, 80, 50)}
    };

    void image_callback(const sensor_msgs::msg::Image::SharedPtr msg)
    {
        try {
            cv::Mat cv_image = cv_bridge::toCvShare(msg, "bgr8")->image;
            detect_object(cv_image);
        } catch (const cv_bridge::Exception & e) {
            RCLCPP_ERROR(get_logger(), "[Vision] CV Bridge error: %s", e.what());
        }
    }

    void detect_object(const cv::Mat & image)
    {
        if (image.empty()) {
            return;
        }

        cv::Mat hsv_image;
        cv::cvtColor(image, hsv_image, cv::COLOR_BGR2HSV);

        auto color_range = get_color_range(target_color_);
        cv::Mat mask;
        cv::inRange(hsv_image, color_range.first, color_range.second, mask);

        std::vector<std::vector<cv::Point>> contours;
        cv::findContours(mask, contours, cv::RETR_EXTERNAL, cv::CHAIN_APPROX_SIMPLE);

        for (const auto & contour : contours) {
            if (cv::contourArea(contour) < min_contour_area_) {
                continue;
            }

            cv::Rect bounding_box = cv::boundingRect(contour);
            cv::Point center(bounding_box.x + bounding_box.width / 2,
                           bounding_box.y + bounding_box.height / 2);

            auto object_msg = service_robot_interfaces::msg::ObjectPosition();
            object_msg.color = target_color_;
            object_msg.x = static_cast<float>(center.x) / 100.0f;
            object_msg.y = static_cast<float>(center.y) / 100.0f;
            object_msg.z = 0.0f;
            object_msg.confidence = 0.9f;

            object_pub_->publish(object_msg);

            RCLCPP_INFO(get_logger(), "[Vision] Detected %s object at (%d, %d)",
                target_color_.c_str(), center.x, center.y);
        }
    }

    std::pair<cv::Scalar, cv::Scalar> get_color_range(const std::string & color)
    {
        if (color == "red") {
            return std::make_pair(cv::Scalar(0, 100, 100), cv::Scalar(10, 255, 255));
        } else if (color == "blue") {
            return std::make_pair(cv::Scalar(100, 50, 50), cv::Scalar(130, 255, 255));
        } else if (color == "green") {
            return std::make_pair(cv::Scalar(35, 50, 50), cv::Scalar(85, 255, 255));
        }
        return std::make_pair(cv::Scalar(0, 0, 0), cv::Scalar(180, 255, 255));
    }
};

int main(int argc, char ** argv)
{
    rclcpp::init(argc, argv);
    auto node = std::make_shared<VisionServer>();
    rclcpp::spin(node->get_node_base_interface());
    rclcpp::shutdown();
    return 0;
}
