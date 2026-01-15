cmake_minimum_required(VERSION 3.30)
project(plant)

set(CMAKE_CXX_STANDARD 20)

# 设置可执行文件输出到项目根目录下的plant文件夹
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_SOURCE_DIR})

include_directories(${CMAKE_SOURCE_DIR}/EasyX/include)
link_directories(${CMAKE_SOURCE_DIR}/EasyX/lib64)

add_executable(plant main.cpp)

# 显式链接EasyX库到plant目标
target_link_libraries(plant libeasyx.a)