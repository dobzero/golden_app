
cmake_minimum_required(VERSION 4.0)
project(golden)

add_library(golden MODULE
        core/types.h
        systems/emulated_system.cpp
        systems/emulated_system.h
        systems/system_loader.cpp
        systems/system_loader.h
        systems/ios4/ios_4_core.cpp
        systems/ios4/ios_4_core.h

        native-lib.cpp)

target_link_libraries(golden PRIVATE android log)