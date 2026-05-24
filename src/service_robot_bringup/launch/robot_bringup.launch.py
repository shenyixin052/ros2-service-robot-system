from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument, ExecuteProcess, RegisterEventHandler
from launch.event_handlers import OnProcessExit
from launch.substitutions import LaunchConfiguration
from launch_ros.actions import Node
from launch_ros.substitutions import FindPackageShare
import os


def generate_launch_description():
    pkg_share = FindPackageShare('service_robot_bringup')

    use_sim_time = LaunchConfiguration('use_sim_time', default='true')

    bringup_dir = os.path.join(pkg_share, 'launch')
    config_dir = os.path.join(pkg_share, 'config')

    declare_use_sim_time_cmd = DeclareLaunchArgument(
        'use_sim_time',
        default_value='true',
        description='Use simulation clock time')

    gazebo_models_path = os.path.join(pkg_share, 'models')

    gazebo_model_path_env = ExecuteProcess(
        cmd=['export', f'GAZEBO_MODEL_PATH={gazebo_models_path}'],
        output='screen')

    turtlebot3_world = os.path.join(bringup_dir, 'turtlebot3_world.world')

    start_gazebo_cmd = ExecuteProcess(
        cmd=['gazebo', turtlebot3_world, '-s', 'libgazebo_ros_init.so'],
        output='screen',
        on_exit=RegisterEventHandler(
            event_handler=OnProcessExit(
                target_action=ExecuteProcess,
                on_exit=[]
            )
        ))

    start_robot_state_publisher_cmd = Node(
        package='robot_state_publisher',
        executable='robot_state_publisher',
        name='robot_state_publisher',
        output='screen',
        parameters=[{
            'use_sim_time': use_sim_time,
            'robot_description': open(os.path.join(bringup_dir, 'turtlebot3.urdf')).read()
        }])

    start_spawn_entity_cmd = Node(
        package='gazebo_ros',
        executable='spawn_entity.py',
        arguments=['-entity', 'turtlebot3_burger', '-topic', 'robot_description'],
        output='screen')

    start_navigation_server_cmd = Node(
        package='service_robot_navigation',
        executable='navigation_server',
        name='navigation_server',
        output='screen',
        parameters=[{
            'use_sim_time': use_sim_time,
            'robot_base_frame': 'base_link',
            'map_frame': 'map',
            'navigation_timeout': 120.0,
            'distance_threshold': 0.3
        }])

    start_vision_server_cmd = Node(
        package='service_robot_vision',
        executable='vision_server',
        name='vision_server',
        output='screen',
        parameters=[{
            'use_sim_time': use_sim_time,
            'target_color': 'red',
            'detection_timeout': 10.0,
            'min_contour_area': 500
        }])

    start_task_executor_cmd = Node(
        package='service_robot_task',
        executable='task_executor',
        name='task_executor',
        output='screen',
        parameters=[{
            'use_sim_time': use_sim_time,
            'detection_timeout': 15.0,
            'detection_threshold': 0.5
        }])

    start_task_planner_cmd = Node(
        package='service_robot_task',
        executable='task_planner',
        name='task_planner',
        output='screen',
        parameters=[{
            'use_sim_time': use_sim_time,
            'task_list': ['go_to_kitchen', 'detect_red_box', 'go_to_living_room', 'detect_blue_box'],
            'execution_delay': 2.0
        }])

    ld = LaunchDescription()

    ld.add_action(declare_use_sim_time_cmd)
    ld.add_action(gazebo_model_path_env)
    ld.add_action(start_gazebo_cmd)
    ld.add_action(start_robot_state_publisher_cmd)
    ld.add_action(start_spawn_entity_cmd)
    ld.add_action(start_navigation_server_cmd)
    ld.add_action(start_vision_server_cmd)
    ld.add_action(start_task_executor_cmd)
    ld.add_action(start_task_planner_cmd)

    return ld
