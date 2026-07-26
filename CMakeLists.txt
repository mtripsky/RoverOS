cmake_minimum_required(VERSION 3.28)

project(
    RoverOS
    VERSION 0.1.0
    DESCRIPTION "Modern C++ Robotics Platform"
    LANGUAGES CXX
)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_subdirectory(apps)
add_subdirectory(libs)
add_subdirectory(tests)