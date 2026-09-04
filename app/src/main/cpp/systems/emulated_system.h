#pragma one

namespace golden::systems {
enum class SystemType {
    Device_iOS_4,
    Device_J2me,
    Device_Symbian
};
class Emulated_System {
public:
    virtual ~Emulated_System()=default;

    [[nodiscard]] const char * system_name() const;
private:
    SystemType m_type={};
};
}