# RoverOS

> A modern C++23 robotics platform for learning robotics, networking, computer vision, AI, and software architecture.

## Project Overview

RoverOS is a long-term personal project whose goal is to build a modular robotics platform from scratch using modern C++.

The project starts with a fully simulated robot and gradually transitions to real hardware (Raspberry Pi, motors, sensors, camera). Throughout the project, the focus is not only on robotics but also on mastering modern C++ development practices and professional software architecture.

The final system will support:

- Manual remote control over Wi-Fi
- Live video streaming
- Virtual and real sensors
- Autonomous navigation
- Object detection using AI
- Mapping (SLAM)
- Hardware abstraction
- Desktop control application
- Modular architecture
- Extensive testing

---

## Build the project
``` 
   cmake --preset default
   cmake --build build
   ctest --test-dir build
```
## Project Goals

### Primary Goals

- Refresh and master Modern C++ (C++23)
- Build production-quality software architecture
- Learn robotics fundamentals
- Learn computer vision
- Learn networking
- Learn AI integration in C++
- Create a reusable robotics framework

### Secondary Goals

- Practice clean architecture
- Practice test-driven development where appropriate
- Learn performance optimisation
- Learn multithreading
- Learn asynchronous programming
- Learn software design patterns
- Build a portfolio-quality project

---

## Technology Stack

| Component | Technology |
|------------|------------|
| Language | C++23 |
| Build System | CMake |
| Compiler | Clang |
| IDE | Visual Studio Code |
| Package Manager | vcpkg |
| Unit Testing | GoogleTest |
| Formatting | clang-format |
| Static Analysis | clang-tidy |
| Logging | spdlog |
| Networking | Boost.Asio |
| Serialization | Protocol Buffers |
| GUI | Qt 6 |
| Computer Vision | OpenCV |
| Linear Algebra | Eigen |
| AI | ONNX Runtime |
| Version Control | Git + GitHub |

---

## Project Architecture

```
                 Desktop Controller
                        │
                  TCP / UDP
                        │
                Robot Application
                        │
        ┌───────────────┼────────────────┐
        │               │                │
     Sensors       Navigation         Vision
        │               │                │
        └───────────────┼────────────────┘
                    Event Bus
                        │
                     Common
```

The project is designed using a modular architecture where components communicate through well-defined interfaces. This allows the simulator and real hardware to be interchangeable.

---

# Roadmap

## Epic 1 — Foundation

- Create project structure
- Configure CMake
- Configure vcpkg
- Configure clang-format
- Configure clang-tidy
- Configure GoogleTest
- Configure GitHub Actions
- Create Logging library
- Create Configuration library

---

## Epic 2 — Core Framework

- Event Bus
- Timer system
- Thread pool
- Application framework
- Plugin architecture
- Dependency injection
- Configuration manager

---

## Epic 3 — Networking

- TCP server
- TCP client
- UDP communication
- Binary messaging
- Protocol Buffers
- Remote commands
- Telemetry streaming

---

## Epic 4 — Robot Simulator

- 2D world
- Robot physics
- Differential drive
- Battery simulation
- Motor simulation
- Collision detection
- Virtual sensors

---

## Epic 5 — Desktop Controller

- Qt GUI
- Live telemetry
- Robot control
- Keyboard driving
- Video viewer
- Logging console
- Diagnostics

---

## Epic 6 — Computer Vision

- Camera simulation
- Image streaming
- OpenCV integration
- Object detection
- Camera calibration

---

## Epic 7 — Navigation & AI

- Odometry
- IMU integration
- Lidar simulation
- Occupancy grid
- A* path planning
- Obstacle avoidance
- SLAM
- ONNX inference

---

## Epic 8 — Real Robot

- Raspberry Pi integration
- Camera integration
- Motor controller
- Real sensors
- Wi-Fi communication
- Autonomous driving
- Battery management

---

# Learning Objectives

This project is also a structured journey through modern C++.

Topics include:

- RAII
- Rule of Zero
- Smart pointers
- Move semantics
- Templates
- Concepts
- Ranges
- Coroutines
- Multithreading
- Atomics
- Memory management
- Performance optimisation
- Design patterns
- Modern CMake
- Testing
- Profiling

---

# Project Structure

```
RoverOS/
│
├── apps/
├── libraries/
├── tests/
├── docs/
├── scripts/
├── tools/
├── .github/
├── CMakeLists.txt
├── CMakePresets.json
├── vcpkg.json
└── README.md
```

---

# Development Philosophy

This project follows several core principles:

- Modern C++ only
- Clean architecture
- High cohesion
- Low coupling
- Composition over inheritance
- Rule of Zero
- RAII
- Testable components
- Small reusable libraries
- Continuous refactoring

---

# Current Status

🚧 Project setup in progress.

Current milestone:

**Epic 1 – Foundation**

---

# License

This project is licensed under the MIT License.