# AGENTS.md — ROS2 服务机器人任务执行系统

## 环境与构建

- ROS2 Humble，C++17，`ament_cmake` + `colcon` 构建
- **必须先 source ROS2 环境**才能执行任何 `colcon` / `ros2` 命令：
  ```bash
  source /opt/ros/humble/setup.bash
  ```
- 构建（在 workspace 根目录）：
  ```bash
  colcon build --symlink-install
  source install/setup.bash
  ```
- `service_robot_interfaces` 定义 action/msg，必须最先编译（rosidl 代码生成）
- 无 `.gitignore`，无 CI，无测试框架，无 linter/formatter 配置

## 架构重点

- **所有 4 个自定义节点均为 `rclcpp_lifecycle::LifecycleNode`**：状态机为 Unconfigured → Inactive → Active，launch 时会自动触发状态转换
- **`navigation_server` 为桩实现**（`src/service_robot_navigation/src/navigation_server.cpp`）：不调用真实 Nav2，仅通过 TF 计算与目标点的欧氏距离，小于 `distance_threshold` 即视为抵达
- **`task_planner` 内置 3 个硬编码地点**（`location_poses_` 字典）：`go_to_kitchen`(2,1)、`go_to_living_room`(-1,2)、`go_to_bedroom`(3,-2)，同时从 `task_list` 参数读取任务序列
- `go_to_*` 任务触发导航 action，`detect_*` 任务触发检测 action（通过任务名前缀区分）
- 完整配置见 `src/service_robot_bringup/config/robot_config.yaml`，通过 launch 文件传入参数

## 启动命令

| 用途 | 命令 |
|------|------|
| 一键启动（推荐） | `ros2 launch service_robot_bringup robot_bringup.launch.py` |
| 仅软件节点 | `ros2 launch service_robot_bringup robot_nodes.launch.py` |
| 单节点 | `ros2 run service_robot_<pkg> <node_name>` |

节点名与包名：`navigation_server`、`vision_server`、`task_executor`、`task_planner`

## 开发注意事项

- 如果新增 action/msg，须在 `service_robot_interfaces/CMakeLists.txt` 中添加 `rosidl_generate_interfaces` 条目
- `robot_bringup.launch.py` 会设置 `GAZEBO_MODEL_PATH` 环境变量并启动 Gazebo；仅调试逻辑时用 `robot_nodes.launch.py` 跳过仿真
- 各节点的参数默认值在 C++ 构造函数中通过 `declare_parameter` 设定，`robot_config.yaml` 中的值由 launch 文件覆盖传入
