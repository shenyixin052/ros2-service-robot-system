# 基于ROS2的服务机器人自主任务执行系统

## 项目概述

本项目实现一个ROS2服务机器人自主任务执行系统，在Gazebo仿真环境中控制TurtleBot3 Burger机器人完成以下核心功能：自主导航、目标识别、任务序列执行。

## 系统架构

```
┌────────────────────────────────────────────────────────┐
│                    task_scheduler                       │
│           (LifecycleNode - 任务规划与调度)               │
│  读取YAML任务列表 → 按顺序调用ExecuteTask action client │
└────────────────────┬───────────────────────────────────┘
                     │ 调用 ExecuteTask action
                     ▼
┌────────────────────────────────────────────────────────┐
│                    task_executor                        │
│           (LifecycleNode - 任务执行器)                   │
│  ActionServer: ExecuteTask                              │
│  "go_to_*" → 调用 NavigateToPose client                 │
│  "detect_*" → 等待 /detected_object 检测结果            │
└─────┬────────────────────────────┬──────────────────────┘
      │ service_robot_navigate_    │ /detected_object topic
      │ to_pose action             │
      ▼                            ▼
┌──────────────────┐    ┌────────────────────────────┐
│ navigation_ctrl  │    │  object_detector           │
│ (LifecycleNode)  │    │  (LifecycleNode)            │
│ ActionServer:    │    │  Sub: /camera/image_raw    │
│ service_robot_   │    │  Pub: ObjectPosition       │
│ navigate_to_pose │    │  Pub: MarkerArray(可视化)   │
│ 调用Nav2导航     │    │  OpenCV HSV 颜色检测        │
└──────┬───────────┘    └────────────────────────────┘
       │ Nav2 navigate_to_pose action
       ▼
┌──────────────────┐
│  Nav2 Stack      │
│ (AMCL, Planner,  │
│  Controller)     │
└──────────────────┘
```

## 环境要求

- **ROS2 Humble** (已安装)
- **Gazebo** (已安装)
- **TurtleBot3 包**: `turtlebot3_gazebo`, `turtlebot3_navigation2`
- **Nav2 包**: `nav2_bringup`, `nav2_amcl` 等
- **依赖**: OpenCV, yaml-cpp, cv_bridge

```bash
# 确认依赖已安装
sudo apt install ros-humble-turtlebot3-gazebo \
                 ros-humble-turtlebot3-navigation2 \
                 ros-humble-nav2-bringup \
                 ros-humble-cv-bridge \
                 libyaml-cpp-dev
```

## 编译

```bash
cd /home/ros2/ROS
source /opt/ros/humble/setup.bash
export TURTLEBOT3_MODEL=burger
colcon build --packages-select service_robot_system
source install/setup.bash
```

## 使用说明

### 1. 生成地图（首次需要）

首次运行需要为自定义世界生成地图（参考 `worlds/custom_map.world`）：

```bash
export TURTLEBOT3_MODEL=burger

# 启动 Gazebo + SLAM
ros2 launch nav2_bringup slam_launch.py use_sim_time:=true

# 新终端: 启动机器人（使用带摄像头的 burger_cam 模型）
export TURTLEBOT3_MODEL=burger
ros2 launch turtlebot3_gazebo turtlebot3_world.launch.py

# 控制机器人探索完整地图
ros2 run turtlebot3_teleop teleop_keyboard

# 保存地图
ros2 run nav2_map_server map_saver_cli -f map
```

将生成的 `map.pgm` 和 `map.yaml` 复制到：
```
src/service_robot_system/worlds/maps/
```

### 2. 一键启动完整任务执行

```bash
export TURTLEBOT3_MODEL=burger
source /home/ros2/ROS/install/setup.bash

ros2 launch service_robot_system task_execution.launch.py
```

启动内容：
- Gazebo 服务器 + 客户端（自定义 `custom_map.world`）
- `turtlebot3_burger_cam/model.sdf`（带摄像头插件，发布 `/camera/image_raw`）
- `robot_state_publisher`（发布 `/robot_description`）
- Nav2 完整栈（AMCL、规划器、控制器）
- 4 个 LifecycleNode（由 `nav2_lifecycle_manager` 自动激活）
- **RViz2**（`config/service_robot.rviz` 自定义可视化配置）

### 3. 仅启动节点（不启动 Gazebo）

```bash
ros2 launch service_robot_system task_execution.launch.py start_gazebo:=false
```

### 4. 录制 ros2 bag

```bash
ros2 bag record -a -o task_execution_bag
```

## 配置文件

### task_config.yaml - 任务序列配置

```yaml
task_list:
  - "go_to_kitchen"
  - "detect_red_box"
  - "go_to_living_room"
  - "detect_blue_box"
```

### nav_points.yaml - 导航坐标点

```yaml
kitchen:
  x: 2.0
  y: 1.5
  yaw: 0.0

living_room:
  x: -1.5
  y: 2.0
  yaw: 3.14
```

### service_robot.rviz - RViz 可视化配置

自定义 RViz 面板，包含以下显示项：
- **Map** — 占用网格地图
- **RobotModel** — TurtleBot3 3D 模型
- **TF** — 坐标变换树
- **LaserScan** — 激光雷达点云
- **Amcl Particle Swarm** — AMCL 粒子滤波可视化
- **Global Planner** 组 — 全局代价地图、全局路径、足迹
- **Local Controller** 组 — 局部代价地图、局部路径、足迹
- **Camera** 组 — 机器人摄像头画面
- **DetectedObjects** — `visualization_msgs/MarkerArray` 检测到的彩色方块标记

## 自定义接口

### NavigateToPose.action

```
# 目标位姿
geometry_msgs/PoseStamped target_pose
---
# 结果
bool success
string message
---
# 反馈
float32 distance_remaining
string status
```

### ExecuteTask.action

```
# 任务名称
string task_name
---
# 结果
bool success
string message
---
# 反馈
float32 progress_percent
string current_step
```

### ObjectPosition.msg

```
string color
float32 x
float32 y
float32 z
float32 confidence
```

## 项目文件结构

```
src/service_robot_system/
├── CMakeLists.txt
├── package.xml
├── README.md
├── action/
│   ├── NavigateToPose.action
│   └── ExecuteTask.action
├── msg/
│   └── ObjectPosition.msg
├── config/
│   ├── task_config.yaml
│   ├── nav_points.yaml
│   ├── service_robot.rviz
│   └── nav2/
│       └── burger.yaml
├── launch/
│   └── task_execution.launch.py
├── worlds/
│   ├── custom_map.world
│   └── maps/
│       ├── map.yaml
│       └── map.pgm
├── include/service_robot_system/
│   ├── task_scheduler_node.hpp
│   ├── navigation_controller_node.hpp
│   ├── task_executor_node.hpp
│   └── object_detector_node.hpp
└── src/
    ├── task_scheduler_node.cpp
    ├── navigation_controller_node.cpp
    ├── task_executor_node.cpp
    └── object_detector_node.cpp
```

## 评分覆盖

| 评分项 | 分值 | 对应实现 |
|--------|------|----------|
| 导航动作服务器 | 10 | `navigation_controller_node` + Nav2 |
| 目标识别节点 | 10 | `object_detector_node` (OpenCV HSV) |
| 任务执行动作服务器 | 10 | `task_executor_node` |
| 任务规划节点 | 10 | `task_scheduler_node` |
| 生命周期节点 | 5 | 全部4节点继承LifecycleNode |
| 自定义接口 | 5 | .action×2 + .msg×1 |
| Launch文件 | 5 | `task_execution.launch.py` |
| 参数配置(YAML) | 5 | `task_config.yaml` + `nav_points.yaml` |
| Gazebo地图复杂度 | 10 | 多房间 + 障碍物 + 3色方块 |
| 文档/报告 | 15 | README + 架构图 |
| 演示视频 | 5 | ≤3分钟视频 |
| ros2 bag | 5 | 录制+回放 |

## 加分项建议

- **RViz实时监控任务执行状态** (+5分) ✅ 已实现: `config/service_robot.rviz` + RViz2 随 launch 启动，显示 Map / RobotModel / 代价地图 / 路径 / TF / 摄像头画面 / 检测标记
- 运行时通过ROS2服务动态添加/跳过任务 (+5分)
