#include <rover/Version.hpp>

#include <fmt/format.h>

namespace rover
{

std::string Version::ToString() const
{
    return fmt::format("{}.{}.{}", major, minor, patch);
}

}