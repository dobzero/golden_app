
#include "emulated_system.h"

const char *golden::systems::Emulated_System::system_name() const {
    switch (m_type) {
        case SystemType::Device_J2me:
            return "j2me";
        case SystemType::Device_Symbian:
            return "symbian";
        case SystemType::Device_iOS_4:
            return "iOS4";
    }
}
