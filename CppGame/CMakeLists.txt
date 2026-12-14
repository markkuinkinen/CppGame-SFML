cmake_minimum_required(VERSION 3.21)

project(CppGame VERSION 1.0 LANGUAGES CXX)

# Use modern C++
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Find SFML
find_package(SFML 3 REQUIRED COMPONENTS Graphics)

# Create executable
add_executable(CppGame
    src/main.cpp
 "src/Entities/player.cpp" "src/Entities/player.h" "src/Systems/input.cpp")

# Link SFML
target_link_libraries(CppGame PRIVATE SFML::Graphics)
