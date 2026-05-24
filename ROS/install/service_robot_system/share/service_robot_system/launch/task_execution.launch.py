import os
from ament_index_python.packages import get_package_share_directory
from launch import LaunchDescription
from launch.actions import (
    DeclareLaunchArgument,
    IncludeLaunchDescription,
    SetEnvironmentVariable,
    ExecuteProcess,
)
from launch.conditions import IfCondition
from launch.launch_description_sources import PythonLaunchDescriptionSource
from launch.substitutions import LaunchConfiguration, PathJoinSubstitution
from launch_ros.actions import LifecycleNode, Node


def generate_launch_description():
    pkg_dir = get_package_share_directory('service_robot_system')

    use_sim_time = LaunchConfiguration('use_sim_time', default='true')
    world_file = LaunchConfiguration('world', default=os.path.join(pkg_dir, 'worlds', 'custom_map.world'))
    map_file = LaunchConfiguration('map', default=os.path.join(pkg_dir, 'worlds', 'maps', 'map.yaml'))
    nav2_params = LaunchConfiguration('params_file', default=os.path.join(pkg_dir, 'config', 'nav2', 'burger.yaml'))
    task_config = LaunchConfiguration('task_config', default=os.path.join(pkg_dir, 'config', 'task_config.yaml'))
    nav_points = LaunchConfiguration('nav_points', default=os.path.join(pkg_dir, 'config', 'nav_points.yaml'))
    start_gazebo = LaunchConfiguration('start_gazebo', default='true')

    tb3_model = SetEnvironmentVariable('TURTLEBOT3_MODEL', 'burger')

    gzserver = ExecuteProcess(
        condition=IfCondition(start_gazebo),
        cmd=['gzserver', world_file, '--verbose'],
        output='screen',
    )

    gzclient = ExecuteProcess(
        condition=IfCondition(start_gazebo),
        cmd=['gzclient', '--verbose'],
        output='screen',
    )

    spawn_tb3 = Node(
        condition=IfCondition(start_gazebo),
        package='gazebo_ros',
        executable='spawn_entity.py',
        arguments=[
            '-entity', 'turtlebot3_burger',
            '-file', os.path.join(
                get_package_share_directory('turtlebot3_gazebo'),
                'models', 'turtlebot3_burger_cam', 'model.sdf'),
            '-x', '0.0', '-y', '0.0', '-z', '0.01',
        ],
        output='screen',
    )

    robot_state_pub = Node(
        package='robot_state_publisher',
        executable='robot_state_publisher',
        output='screen',
        parameters=[{'use_sim_time': use_sim_time}],
        arguments=[os.path.join(
            get_package_share_directory('turtlebot3_gazebo'),
            'urdf', 'turtlebot3_burger.urdf')],
    )

    rviz2 = Node(
        package='rviz2',
        executable='rviz2',
        name='rviz2',
        arguments=['-d', os.path.join(pkg_dir, 'config', 'service_robot.rviz')],
        parameters=[{'use_sim_time': use_sim_time}],
        output='screen',
    )

    nav2 = IncludeLaunchDescription(
        PythonLaunchDescriptionSource(
            os.path.join(
                get_package_share_directory('nav2_bringup'),
                'launch', 'bringup_launch.py')
        ),
        launch_arguments={
            'map': map_file,
            'params_file': nav2_params,
            'use_sim_time': use_sim_time,
        }.items(),
    )

    def make_lifecycle_node(name, executable, extra_params=None):
        params = {'use_sim_time': use_sim_time}
        if extra_params:
            params.update(extra_params)
        return LifecycleNode(
            package='service_robot_system',
            executable=executable,
            name=name,
            namespace='',
            output='screen',
            parameters=[params],
        )

    nodes = {
        'navigation_controller': make_lifecycle_node('navigation_controller', 'navigation_controller_node'),
        'object_detector': make_lifecycle_node('object_detector', 'object_detector_node',
                                                 {'camera_topic': '/camera/image_raw'}),
        'task_executor': make_lifecycle_node('task_executor', 'task_executor_node',
                                              {'nav_points_file': nav_points}),
        'task_scheduler': make_lifecycle_node('task_scheduler', 'task_scheduler_node',
                                               {'task_list_file': task_config}),
    }

    lc_mgr = Node(
        package='nav2_lifecycle_manager',
        executable='lifecycle_manager',
        name='lifecycle_manager_service_robot',
        output='screen',
        parameters=[{
            'use_sim_time': use_sim_time,
            'autostart': True,
            'node_names': list(nodes.keys()),
        }],
    )

    return LaunchDescription([
        tb3_model,
        DeclareLaunchArgument('use_sim_time', default_value='true'),
        DeclareLaunchArgument('world', default_value=world_file),
        DeclareLaunchArgument('map', default_value=map_file),
        DeclareLaunchArgument('params_file', default_value=nav2_params),
        DeclareLaunchArgument('task_config', default_value=task_config),
        DeclareLaunchArgument('nav_points', default_value=nav_points),
        DeclareLaunchArgument('start_gazebo', default_value='true'),

        gzserver,
        gzclient,
        spawn_tb3,
        robot_state_pub,
        nav2,
        rviz2,
    ] + list(nodes.values()) + [lc_mgr])
