from launch import LaunchDescription
from launch_ros.actions import Node


def generate_launch_description():
    return LaunchDescription([
        Node(
            package='service_robot_navigation',
            executable='navigation_server',
            name='navigation_server',
            output='screen',
            parameters=[{
                'robot_base_frame': 'base_link',
                'map_frame': 'map',
                'navigation_timeout': 120.0,
                'distance_threshold': 0.3
            }]
        ),
        Node(
            package='service_robot_vision',
            executable='vision_server',
            name='vision_server',
            output='screen',
            parameters=[{
                'target_color': 'red',
                'detection_timeout': 10.0,
                'min_contour_area': 500
            }]
        ),
        Node(
            package='service_robot_task',
            executable='task_executor',
            name='task_executor',
            output='screen',
            parameters=[{
                'detection_timeout': 15.0,
                'detection_threshold': 0.5
            }]
        ),
        Node(
            package='service_robot_task',
            executable='task_planner',
            name='task_planner',
            output='screen',
            parameters=[{
                'task_list': ['go_to_kitchen', 'detect_red_box', 'go_to_living_room', 'detect_blue_box'],
                'execution_delay': 2.0
            }]
        )
    ])
