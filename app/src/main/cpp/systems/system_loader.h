#pragma once
#include "../core/types.h"
#include <memory>

namespace golden::systems {
class Emulated_System;
class System_Loader {
public:
    static std::shared_ptr<Emulated_System> get_eligible_device_for_load(i32 fd);
};
}