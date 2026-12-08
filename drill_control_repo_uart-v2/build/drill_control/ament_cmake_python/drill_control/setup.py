from setuptools import find_packages
from setuptools import setup

setup(
    name='drill_control',
    version='1.0.0',
    packages=find_packages(
        include=('drill_control', 'drill_control.*')),
)
