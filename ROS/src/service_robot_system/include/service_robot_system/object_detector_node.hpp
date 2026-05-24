#ifndef SERVICE_ROBOT_SYSTEM__OBJECT_DETECTOR_NODE_HPP_
#define SERVICE_ROBOT_SYSTEM__OBJECT_DETECTOR_NODE_HPP_

#include <rclcpp_lifecycle/lifecycle_node.hpp>
#include <rclcpp_lifecycle/lifecycle_publisher.hpp>
#include <sensor_msgs/msg/image.hpp>
#include <visualization_msgs/msg/marker_array.hpp>
#include <visualization_msgs/msg/marker.hpp>
#include <memory>
#include <string>

#include "service_robot_system/msg/object_position.hpp"

namespace service_robot_system
{

class ObjectDetectorNode : public rclcpp_lifecycle::LifecycleNode
{
public:
  explicit ObjectDetectorNode(const rclcpp::NodeOptions & options = rclcpp::NodeOptions());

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
  void image_callback(const sensor_msgs::msg::Image::SharedPtr msg);

  rclcpp::Subscription<sensor_msgs::msg::Image>::SharedPtr image_sub_;
  std::shared_ptr<rclcpp_lifecycle::LifecyclePublisher<msg::ObjectPosition>> detection_pub_;
  std::shared_ptr<rclcpp_lifecycle::LifecyclePublisher<visualization_msgs::msg::MarkerArray>> marker_pub_;
};

}  // namespace service_robot_system

#endif  // SERVICE_ROBOT_SYSTEM__OBJECT_DETECTOR_NODE_HPP_
