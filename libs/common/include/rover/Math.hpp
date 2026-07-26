#pragma once

#include <numbers>

namespace rover {

  inline constexpr double Pi = std::numbers::pi;

inline constexpr double TwoPi = 2.0 * Pi;

inline constexpr double DegreesToRadians = Pi / 180.0;

inline constexpr double RadiansToDegrees = 180.0 / Pi;

} // namespace rover