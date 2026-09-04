#include "system_loader.h"
#include "ios4/ios_4_core.h"

#include <unistd.h>
#include <fcntl.h>
#include <span>

namespace golden::systems {
class FileDescriptorReader {
public:
    FileDescriptorReader(i32 fd_readable) : m_fd(fd_readable) {}

    template<typename T>
    [[nodiscard]] bool read_range(const std::span<T> &output, ssize_t offset = 0) const {
        const auto size = output.size()*sizeof(T);
        return read_fd(output.data(), size, offset) == size;
    }
private:
    ssize_t read_fd(void * output, size_t size, ssize_t offset) const {
        return pread(m_fd, output, size, offset);
    }
    i32 m_fd;
};
std::shared_ptr<Emulated_System> System_Loader::get_eligible_device_for_load(i32 fd) {

    std::array<uint8_t, 100> test_buffer{};

    FileDescriptorReader fd_reader(fd);
    if (!fd_reader.read_range(std::span{test_buffer.begin(), test_buffer.end()}))
        return nullptr;
    if (test_buffer[0]=='P'||test_buffer[1]=='K'||test_buffer[2]=='G')
        return std::make_shared<ios4::iOS_4_Core>();

    return nullptr;
}
}
