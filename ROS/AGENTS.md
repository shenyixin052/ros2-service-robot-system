# AGENTS.md — service_robot_system

## 工作区

- ROS 工作区: `/home/ros2/ROS`，colcon 构建
- 唯一包: `service_robot_system` (ament_cmake, C++17)

## 构建与运行

```bash
source /opt/ros/humble/setup.bash
export TURTLEBOT3_MODEL=burger
colcon build --packages-select service_robot_system
source install/setup.bash
ros2 launch service_robot_system task_execution.launch.py
```

## 关键约定

- **自定义接口命名空间**: 生成类型在 `service_robot_system::action::*` 和 `service_robot_system::msg::*` 下。头文件内用 `action::ExecuteTask`、`msg::ObjectPosition` 引用。
- **CMake 必须**: 每个可执行文件必须 `target_link_libraries(${PROJECT_NAME}__rosidl_typesupport_cpp)` 以链接生成的接口代码。
- **LifecycleNode**: 4 个节点全部继承 `LifecycleNode`，由 `nav2_lifecycle_manager` 的 `autostart: True` 自动完成 Unconfigured→Inactive→Active 转换。
- **Action client 回调**: Humble 中 `goal_response_callback` 签名是 `void(std::shared_ptr<ClientGoalHandle<ActionT>>)`，不是 `shared_future`。必须用 lambda 而非 `std::bind`，否则类型不匹配。
- **cv_bridge**: 头文件是 `<cv_bridge/cv_bridge.h>`（不是 `.hpp`）。
- **自定义动作名冲突**: Nav2 内置 action server 叫 `navigate_to_pose`，自定义的必须用不同名字（`service_robot_navigate_to_pose`），否则 topic 冲突导致创建失败。
- **生成模型**: 使用 `turtlebot3_burger_cam/model.sdf`（带摄像头 OpenCamera 插件），摄像头话题 `/camera/image_raw`。
- **visualization_msgs**: `object_detector_node` 额外发布 `/detected_objects_markers`（`MarkerArray`）供 RViz 可视化。

## 架构

4 个节点链式调用:
```
task_scheduler → (action: ExecuteTask) → task_executor
  → "go_to_*": (action: service_robot_navigate_to_pose) → navigation_controller → (Nav2 navigate_to_pose)
  → "detect_*": 监听 /detected_object (msg: ObjectPosition) → object_detector (OpenCV HSV)
```

## 配置文件

- `config/task_config.yaml` — 任务列表（`go_to_kitchen`, `detect_red_box` 等）
- `config/nav_points.yaml` — 导航点坐标（kitchen, living_room 等，需含 x/y/yaw）
- `config/nav2/burger.yaml` — Nav2 参数（从 turtlebot3_navigation2 复制，需改 `use_sim_time: True`）
- `config/service_robot.rviz` — 自定义 RViz 可视化配置（地图、代价地图、路径、TF、摄像头画面、检测标记）

## 测试

- 首次需生成地图: 启动 `nav2_bringup slam_launch.py` → 控制机器人探索 → `map_saver_cli -f map` → 将 `.pgm`/`.yaml` 放入 `worlds/maps/`
- 录制: `ros2 bag record -a -o task_bag`
- Gazebo 自定义世界: `worlds/custom_map.world` 含多房间 + 3 色方块 + 障碍物

## 依赖

ROS2 Humble 需预装: `turtlebot3_gazebo`, `turtlebot3_navigation2`, `nav2_bringup`, `cv_bridge`, `yaml-cpp`。
