cmake_minimum_required(VERSION 3.21)

project(CppGame VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

find_package(SFML COMPONENTS Graphics CONFIG REQUIRED)

add_executable(CppGame
    src/main.cpp
    src/Entities/player.cpp
    src/Systems/input.cpp
 "src/World/map.cpp" "src/World/map.h" "src/World/TerrainBlock.h" "src/World/TerrainBlock.cpp" "src/World/TerrainTextures.h" "src/World/TerrainTextures.cpp")

add_custom_command(TARGET CppGame POST_BUILD
   COMMAND ${CMAKE_COMMAND} -E copy_directory
   "${CMAKE_SOURCE_DIR}/assets"
   "$<TARGET_FILE_DIR:CppGame>/assets"
)

target_link_libraries(CppGame PRIVATE SFML::Graphics)