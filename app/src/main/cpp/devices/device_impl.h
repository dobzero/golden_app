#pragma one

namespace golden::devices {
enum class DeviceType {
    Device_iOS_4,
    Device_J2me,
    Device_Symbian
};
class DeviceImpl {
public:
    virtual ~DeviceImpl()=default;

    [[nodiscard]] const char * device_name() const;
private:
    DeviceType m_type={};
};
}