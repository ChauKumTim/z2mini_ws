from setuptools import find_packages
from setuptools import setup

setup(
    name='z2mini_msgs',
    version='0.1.0',
    packages=find_packages(
        include=('z2mini_msgs', 'z2mini_msgs.*')),
)
