from setuptools import find_packages
from setuptools import setup

setup(
    name='service_robot_system',
    version='0.1.0',
    packages=find_packages(
        include=('service_robot_system', 'service_robot_system.*')),
)
