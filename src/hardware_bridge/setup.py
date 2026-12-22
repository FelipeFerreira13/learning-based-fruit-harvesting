from setuptools import setup

setup(
    name='hardware_bridge',
    version='0.1.0',
    packages=['hardware_bridge'],
    data_files=[
        ('share/ament_index/resource_index/packages', ['resource/hardware_bridge']),
        ('share/hardware_bridge', ['package.xml']),
    ],
    install_requires=['setuptools'],
    tests_require=['pytest'],
    entry_points={'console_scripts': ['bridge = hardware_bridge.bridge:main']},
)
