#pragma once

#include <chrono>

namespace rover
{

using Clock = std::chrono::steady_clock;
using TimePoint = Clock::time_point;
using Duration = Clock::duration;

[[nodiscard]]
inline TimePoint Now()
{
    return Clock::now();
}

}  // namespace rover