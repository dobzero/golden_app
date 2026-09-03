
cmake_minimum_required(VERSION 4.0)
project(golden)

add_library(golden MODULE
        core/types.h
        devices/device_impl.cpp
        devices/device_impl.h
        devices/device_loader.cpp
        devices/device_loader.h

        native-lib.cpp)

target_link_libraries(golden PRIVATE android log)