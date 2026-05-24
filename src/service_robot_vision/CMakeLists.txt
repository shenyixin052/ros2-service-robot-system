cmake_minimum_required(VERSION 3.8)
project(service_robot_vision)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(rclcpp_lifecycle REQUIRED)
find_package(sensor_msgs REQUIRED)
find_package(geometry_msgs REQUIRED)
find_package(cv_bridge REQUIRED)
find_package(image_transport REQUIRED)
find_package(service_robot_interfaces REQUIRED)

add_executable(vision_server src/vision_server.cpp)
ament_target_dependencies(vision_server
  rclcpp
  rclcpp_lifecycle
  sensor_msgs
  geometry_msgs
  cv_bridge
  image_transport
  service_robot_interfaces
)

rosidl_get_typesupport_target(cpp_typesupport_target
  ${service_robot_interfaces_PKG}
  "rosidl_typesupport_cpp")
target_link_libraries(vision_server "${cpp_typesupport_target}")

install(TARGETS vision_server
  DESTINATION lib/${PROJECT_NAME}
)

ament_export_dependencies(
  rclcpp
  rclcpp_lifecycle
  sensor_msgs
  geometry_msgs
  cv_bridge
  image_transport
  service_robot_interfaces
)
ament_package()
