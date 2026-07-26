#pragma once

#include <cstdint>

namespace rover {

struct RobotId{
    std::uint32_t value;
};

struct SensorId {
    std::uint32_t value;
};

struct FrameNumber {
    std::uint64_t value;
};

struct Timestamp {
    std::uint64_t value;
};

} // namespace rover