cmake_minimum_required(VERSION 3.8)
project(service_robot_system)

set(CMAKE_CXX_STANDARD 17)

find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(rclcpp_lifecycle REQUIRED)
find_package(rclcpp_action REQUIRED)
find_package(std_msgs REQUIRED)
find_package(geometry_msgs REQUIRED)
find_package(nav2_msgs REQUIRED)
find_package(sensor_msgs REQUIRED)
find_package(cv_bridge REQUIRED)
find_package(tf2_geometry_msgs REQUIRED)
find_package(tf2_ros REQUIRED)
find_package(builtin_interfaces REQUIRED)
find_package(OpenCV REQUIRED)
find_package(visualization_msgs REQUIRED)
find_package(yaml-cpp REQUIRED)
find_package(rosidl_default_generators REQUIRED)

# ====== 自定义接口 ======
set(action_files
  action/NavigateToPose.action
  action/ExecuteTask.action
)

set(msg_files
  msg/ObjectPosition.msg
)

rosidl_generate_interfaces(${PROJECT_NAME}
  ${action_files}
  ${msg_files}
  DEPENDENCIES geometry_msgs builtin_interfaces
)

# ====== 头文件路径 ======
include_directories(
  include
)

# ====== 节点: navigation_controller ======
add_executable(navigation_controller_node
  src/navigation_controller_node.cpp
)
ament_target_dependencies(navigation_controller_node
  rclcpp
  rclcpp_lifecycle
  rclcpp_action
  std_msgs
  geometry_msgs
  nav2_msgs
  sensor_msgs
  cv_bridge
  tf2_geometry_msgs
  tf2_ros
)
target_link_libraries(navigation_controller_node
  ${PROJECT_NAME}__rosidl_typesupport_cpp
  ${OpenCV_LIBS}
  yaml-cpp
)

# ====== 节点: object_detector ======
add_executable(object_detector_node
  src/object_detector_node.cpp
)
ament_target_dependencies(object_detector_node
  rclcpp
  rclcpp_lifecycle
  rclcpp_action
  std_msgs
  geometry_msgs
  nav2_msgs
  sensor_msgs
  cv_bridge
  visualization_msgs
  tf2_geometry_msgs
  tf2_ros
)
target_link_libraries(object_detector_node
  ${PROJECT_NAME}__rosidl_typesupport_cpp
  ${OpenCV_LIBS}
  yaml-cpp
)

# ====== 节点: task_executor ======
add_executable(task_executor_node
  src/task_executor_node.cpp
)
ament_target_dependencies(task_executor_node
  rclcpp
  rclcpp_lifecycle
  rclcpp_action
  std_msgs
  geometry_msgs
  nav2_msgs
  sensor_msgs
  cv_bridge
  tf2_geometry_msgs
  tf2_ros
)
target_link_libraries(task_executor_node
  ${PROJECT_NAME}__rosidl_typesupport_cpp
  ${OpenCV_LIBS}
  yaml-cpp
)

# ====== 节点: task_scheduler ======
add_executable(task_scheduler_node
  src/task_scheduler_node.cpp
)
ament_target_dependencies(task_scheduler_node
  rclcpp
  rclcpp_lifecycle
  rclcpp_action
  std_msgs
  geometry_msgs
  nav2_msgs
  sensor_msgs
  cv_bridge
  tf2_geometry_msgs
  tf2_ros
)
target_link_libraries(task_scheduler_node
  ${PROJECT_NAME}__rosidl_typesupport_cpp
  ${OpenCV_LIBS}
  yaml-cpp
)

# ====== 安装 ======
install(TARGETS
  navigation_controller_node
  object_detector_node
  task_executor_node
  task_scheduler_node
  DESTINATION lib/${PROJECT_NAME}
)

install(DIRECTORY
  config
  launch
  worlds
  DESTINATION share/${PROJECT_NAME}
)

ament_package()
