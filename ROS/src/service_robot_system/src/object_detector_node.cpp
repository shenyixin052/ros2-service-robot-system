#include "service_robot_system/object_detector_node.hpp"
#include <rclcpp/executors.hpp>
#include <cv_bridge/cv_bridge.h>
#include <opencv2/opencv.hpp>
#include <vector>

namespace service_robot_system
{

ObjectDetectorNode::ObjectDetectorNode(const rclcpp::NodeOptions & options)
: rclcpp_lifecycle::LifecycleNode("object_detector", options)
{
  declare_parameter("target_colors", std::vector<std::string>{"red", "blue", "green"});
  declare_parameter("detection_topic", "detected_object");
  declare_parameter("camera_topic", "/camera/image_raw");
}

rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn
ObjectDetectorNode::on_configure(const rclcpp_lifecycle::State &)
{
  RCLCPP_INFO(get_logger(), "Configuring ObjectDetectorNode");

  std::string camera_topic = get_parameter("camera_topic").as_string();
  image_sub_ = create_subscription<sensor_msgs::msg::Image>(
    camera_topic, 10,
    std::bind(&ObjectDetectorNode::image_callback, this, std::placeholders::_1));

  std::string detection_topic = get_parameter("detection_topic").as_string();
  detection_pub_ = this->create_publisher<msg::ObjectPosition>(detection_topic, 10);
  marker_pub_ = this->create_publisher<visualization_msgs::msg::MarkerArray>("detected_objects_markers", 10);

  return rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn::SUCCESS;
}

rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn
ObjectDetectorNode::on_activate(const rclcpp_lifecycle::State &)
{
  RCLCPP_INFO(get_logger(), "Activating ObjectDetectorNode");
  detection_pub_->on_activate();
  marker_pub_->on_activate();
  return rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn::SUCCESS;
}

rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn
ObjectDetectorNode::on_deactivate(const rclcpp_lifecycle::State &)
{
  RCLCPP_INFO(get_logger(), "Deactivating ObjectDetectorNode");
  detection_pub_->on_deactivate();
  marker_pub_->on_deactivate();
  return rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn::SUCCESS;
}

rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn
ObjectDetectorNode::on_cleanup(const rclcpp_lifecycle::State &)
{
  RCLCPP_INFO(get_logger(), "Cleaning up ObjectDetectorNode");
  image_sub_.reset();
  detection_pub_.reset();
  marker_pub_.reset();
  return rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn::SUCCESS;
}

void ObjectDetectorNode::image_callback(const sensor_msgs::msg::Image::SharedPtr msg)
{
  cv::Mat frame;
  try {
    cv_bridge::CvImagePtr cv_ptr = cv_bridge::toCvCopy(msg, sensor_msgs::image_encodings::BGR8);
    frame = cv_ptr->image;
  } catch (const cv_bridge::Exception & e) {
    RCLCPP_ERROR(get_logger(), "cv_bridge exception: %s", e.what());
    return;
  }

  if (frame.empty()) return;

  cv::Mat hsv;
  cv::cvtColor(frame, hsv, cv::COLOR_BGR2HSV);

  auto target_colors = get_parameter("target_colors").as_string_array();

  for (const auto & color_name : target_colors) {
    cv::Scalar lower, upper;
    if (color_name == "red") {
      lower = cv::Scalar(0, 70, 50);
      upper = cv::Scalar(10, 255, 255);
    } else if (color_name == "blue") {
      lower = cv::Scalar(100, 150, 50);
      upper = cv::Scalar(130, 255, 255);
    } else if (color_name == "green") {
      lower = cv::Scalar(40, 70, 50);
      upper = cv::Scalar(80, 255, 255);
    } else {
      continue;
    }

    cv::Mat mask;
    cv::inRange(hsv, lower, upper, mask);

    cv::Mat kernel = cv::getStructuringElement(cv::MORPH_ELLIPSE, cv::Size(5, 5));
    cv::erode(mask, mask, kernel);
    cv::dilate(mask, mask, kernel);

    std::vector<std::vector<cv::Point>> contours;
    cv::findContours(mask, contours, cv::RETR_EXTERNAL, cv::CHAIN_APPROX_SIMPLE);

    for (const auto & contour : contours) {
      double area = cv::contourArea(contour);
      if (area < 500.0) continue;

      cv::Moments m = cv::moments(contour);
      if (m.m00 == 0) continue;

      int cx = static_cast<int>(m.m10 / m.m00);
      int cy = static_cast<int>(m.m01 / m.m00);

      auto detection_msg = std::make_unique<msg::ObjectPosition>();
      detection_msg->color = color_name;
      detection_msg->x = (cx - frame.cols / 2.0f) / frame.cols;
      detection_msg->y = (cy - frame.rows / 2.0f) / frame.rows;
      detection_msg->z = 0.0f;
      detection_msg->confidence = std::min(1.0f, static_cast<float>(area) / 10000.0f);

      detection_pub_->publish(std::move(detection_msg));

      visualization_msgs::msg::Marker marker;
      marker.header.frame_id = "camera_link";
      marker.header.stamp = now();
      marker.ns = "detected_objects";
      marker.id = std::hash<std::string>{}(color_name) % 1000;
      marker.type = visualization_msgs::msg::Marker::TEXT_VIEW_FACING;
      marker.action = visualization_msgs::msg::Marker::ADD;
      marker.pose.position.x = 0.5;
      marker.pose.position.y = -0.1 + 0.15 * (std::hash<std::string>{}(color_name) % 3);
      marker.pose.position.z = 0.2;
      marker.pose.orientation.w = 1.0;
      marker.scale.z = 0.06;
      marker.color.a = 1.0;
      if (color_name == "red") {
        marker.color.r = 1.0;
      } else if (color_name == "blue") {
        marker.color.b = 1.0;
      } else if (color_name == "green") {
        marker.color.g = 1.0;
      }
      marker.text = "[" + color_name + "] conf=" + std::to_string(detection_msg->confidence).substr(0, 4);
      marker.lifetime = rclcpp::Duration::from_seconds(0.5);

      auto marker_array = std::make_unique<visualization_msgs::msg::MarkerArray>();
      marker_array->markers.push_back(marker);
      marker_pub_->publish(std::move(marker_array));

      RCLCPP_DEBUG(get_logger(), "Detected %s at (%.2f, %.2f) conf=%.2f",
        color_name.c_str(), detection_msg->x, detection_msg->y, detection_msg->confidence);
    }
  }
}

}  // namespace service_robot_system

int main(int argc, char * argv[])
{
  rclcpp::init(argc, argv);
  auto node = std::make_shared<service_robot_system::ObjectDetectorNode>();
  rclcpp::executors::SingleThreadedExecutor executor;
  executor.add_node(node->get_node_base_interface());
  executor.spin();
  rclcpp::shutdown();
  return 0;
}
