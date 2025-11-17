# my_cpp_random_pkg

A simple ROS 2 Jazzy C++ package demonstrating:

- Publishing random float values at 60 Hz
- Subscribing to the topic and receiving the values

## Files

- `src/random_publisher.cpp` — Publisher node
- `src/random_subscriber.cpp` — Subscriber node
- `CMakeLists.txt` — CMake build configuration
- `package.xml` — ROS 2 package manifest
- `.gitignore` — Ignored files (build, install, logs, editor backups)

## Usage

1. Copy the package into a ROS 2 workspace `src/` folder.
2. Build workspace:

```bash
cd ~/ros2_ws
colcon build
source install/setup.bash
3. Run publisher:
ros2 run my_cpp_random_pkg random_pub
4. Run subscriber in a new terminal:
ros2 run my_cpp_random_pkg random_sub
