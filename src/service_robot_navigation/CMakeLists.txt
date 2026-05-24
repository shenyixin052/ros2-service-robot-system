cmake_minimum_required(VERSION 3.8)
project(service_robot_navigation)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(rclcpp_action REQUIRED)
find_package(rclcpp_lifecycle REQUIRED)
find_package(geometry_msgs REQUIRED)
find_package(nav2_msgs REQUIRED)
find_package(tf2_ros REQUIRED)
find_package(tf2_geometry_msgs REQUIRED)
find_package(sensor_msgs REQUIRED)
find_package(service_robot_interfaces REQUIRED)

add_executable(navigation_server src/navigation_server.cpp)
ament_target_dependencies(navigation_server
  rclcpp
  rclcpp_action
  rclcpp_lifecycle
  geometry_msgs
  nav2_msgs
  tf2_ros
  tf2_geometry_msgs
  sensor_msgs
  service_robot_interfaces
)

rosidl_get_typesupport_target(cpp_typesupport_target
  ${service_robot_interfaces_PKG}
  "rosidl_typesupport_cpp")
target_link_libraries(navigation_server "${cpp_typesupport_target}")

install(TARGETS navigation_server
  DESTINATION lib/${PROJECT_NAME}
)

ament_export_dependencies(
  rclcpp
  rclcpp_action
  rclcpp_lifecycle
  geometry_msgs
  nav2_msgs
  tf2_ros
  tf2_geometry_msgs
  sensor_msgs
  service_robot_interfaces
)
ament_package()
