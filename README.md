# Service Robot - ROS2 Autonomous Task Execution System

基于ROS2的服务机器人自主任务执行系统，使用TurtleBot3机器人在Gazebo仿真环境中完成自主导航和目标识别任务。

## 系统架构

```
service_robot_ws/
├── src/
│   ├── service_robot_interfaces/    # 自定义接口包
│   │   ├── action/                 # Action定义
│   │   │   ├── NavigateToPose.action
│   │   │   └── ExecuteTask.action
│   │   └── msg/                    # 消息定义
│   │       └── ObjectPosition.msg
│   ├── service_robot_navigation/    # 导航动作服务器
│   ├── service_robot_vision/        # 视觉识别节点
│   ├── service_robot_task/          # 任务规划与执行
│   ├── service_robot_bringup/       # 启动文件和配置
│   └── service_robot_description/  # 机器人描述
```

## 功能模块

| 模块 | 说明 |
|------|------|
| 任务规划节点 | 读取任务列表，按顺序调用动作执行任务 |
| 导航动作服务器 | 接收目标位姿，完成避障导航并返回结果 |
| 目标识别节点 | 订阅相机图像，识别指定颜色物体 |
| 任务执行动作服务器 | 执行具体任务，反馈执行进度 |

## 依赖环境

- ROS2 Humble (或更高版本)
- Gazebo仿真环境
- TurtleBot3 Burger模型
- OpenCV
- cv_bridge
- nav2_msgs

## 安装步骤

### 1. 创建工作空间

```bash
mkdir -p ~/ros2_ws/src
cd ~/ros2_ws/src
```

### 2. 克隆或复制本项目

```bash
git clone <repository_url>
```

### 3. 安装系统依赖

```bash
sudo apt update
sudo apt install ros-humble-turtlebot3 ros-humble-turtlebot3-description \
    ros-humble-nav2-brinkup ros-humble-gazebo-ros-pkgs \
    ros-humble-cv-bridge ros-humble-image-transport
```

### 4. 安装OpenCV

```bash
sudo apt install libopencv-dev python3-opencv
```

### 5. 编译项目

```bash
cd ~/ros2_ws
source /opt/ros/humble/setup.bash
colcon build --symlink-install
source install/setup.bash
```

## 运行方法

### 方式一：一键启动（推荐）

```bash
ros2 launch service_robot_bringup robot_bringup.launch.py
```

### 方式二：仅启动软件节点

```bash
ros2 launch service_robot_bringup robot_nodes.launch.py
```

### 方式三：分别启动各节点

```bash
# 终端1：启动导航服务器
ros2 run service_robot_navigation navigation_server

# 终端2：启动视觉服务器
ros2 run service_robot_vision vision_server

# 终端3：启动任务执行器
ros2 run service_robot_task task_executor

# 终端4：启动任务规划器
ros2 run service_robot_task task_planner
```

### 方式四：手动启动

```bash
# 1. 每次新终端先 source
source /opt/ros/humble/setup.bash
source /home/ros2/ROS/install/setup.bash
export TURTLEBOT3_MODEL=burger
# 2. 构建
cd /home/ros2/ROS
colcon build --packages-select service_robot_system
# 3. 启动（一键启动 Gazebo + 机器人 + Nav2 + 4 个节点 + RViz）
ros2 launch service_robot_system task_execution.launch.py
```

## 配置参数

任务列表和参数可在以下位置修改：

- `service_robot_bringup/config/robot_config.yaml` - 主配置文件
- Launch文件中的parameters参数

### 修改任务列表

编辑launch文件或YAML配置：

```yaml
task_list:
  - go_to_kitchen
  - detect_red_box
  - go_to_living_room
  - detect_blue_box
```

### 修改位置坐标

在task_planner.cpp中修改location_poses_字典。

## 自定义接口

### NavigateToPose.action

```action
geometry_msgs/PoseStamped target_pose
---
bool success
string message
---
float32 distance_remaining
string status
```

### ExecuteTask.action

```action
string task_name
---
bool success
string message
---
float32 progress_percent
string current_step
```

### ObjectPosition.msg

```msg
string color
float32 x
float32 y
float32 z
float32 confidence
```

## 生命周期节点

所有自定义节点均继承LifecycleNode，实现状态转换：

- Unconfigured → Inactive → Active → Shutdown

## ros2 bag 录制与回放

### 录制

```bash
ros2 bag record -a
```

### 回放

```bash
ros2 bag play <bag_name>
```

## 调试建议

1. 使用 `ros2 node list` 查看运行中的节点
2. 使用 `ros2 topic list` 查看话题
3. 使用 `ros2 action list` 查看动作服务器
4. 使用 `rviz2` 可视化机器人状态

## 文件结构

```
service_robot_bringup/
├── launch/
│   ├── robot_bringup.launch.py    # 主启动文件
│   ├── robot_nodes.launch.py      # 纯节点启动
│   ├── turtlebot3_world.world     # Gazebo世界文件
│   └── turtlebot3.urdf           # 机器人URDF
└── config/
    └── robot_config.yaml         # 参数配置
```

## 注意事项

1. 确保GAZEBO_MODEL_PATH设置正确
2. 首次运行需要下载TurtleBot3模型
3. Gazebo启动可能需要较长时间等待
4. 确保相机话题 /camera/rgb/image_raw 正确发布

## License

Apache-2.0
