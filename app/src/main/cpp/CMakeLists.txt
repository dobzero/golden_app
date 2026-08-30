
cmake_minimum_required(VERSION 4.0)
project(golden)

add_library(golden MODULE native-lib.cpp)

target_link_libraries(golden PRIVATE android log)