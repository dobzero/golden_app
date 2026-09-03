
#include "device_impl.h"

const char *golden::devices::DeviceImpl::device_name() const {
    switch (m_type) {
        case DeviceType::Device_J2me:
            return "j2me";
        case DeviceType::Device_Symbian:
            return "symbian";
        case DeviceType::Device_iOS_4:
            return "iOS4";
    }
}
