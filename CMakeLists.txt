cmake_minimum_required(VERSION 4.0)

project(
    RoverOS
    VERSION 0.1.0
    DESCRIPTION "Modern C++ Robotics Platform"
    LANGUAGES CXX
)

list(APPEND CMAKE_MODULE_PATH
    "${CMAKE_SOURCE_DIR}/cmake")

include(StandardProjectSettings)

add_subdirectory(libs)
add_subdirectory(apps)
add_subdirectory(tests)