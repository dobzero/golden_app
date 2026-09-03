#pragma once
#include "device_impl.h"
#include "../core/types.h"
#include <memory>
namespace golden::devices {
class DeviceLoader {
public:
    static std::shared_ptr<DeviceImpl> get_eligible_device_for_load(i32 fd);
};
}