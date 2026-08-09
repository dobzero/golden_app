
cmake_minimum_required(VERSION 4.0)
project(timesog)

add_library(${CMAKE_PROJECT_NAME} SHARED native-lib.cpp)

target_link_libraries(${CMAKE_PROJECT_NAME} android log)