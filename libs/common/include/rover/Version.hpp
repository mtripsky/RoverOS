#pragma once

#include <string>

namespace rover
{

struct Version
{
    int major{};
    int minor{};
    int patch{};

    [[nodiscard]]
    std::string ToString() const;
};

} // namespace rover