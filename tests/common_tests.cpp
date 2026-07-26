#include <gtest/gtest.h>

#include <rover/Version.hpp>

TEST(VersionTest, ReturnsValidVersion)
{
    rover::Version version{
        .major = 0,
        .minor = 1,
        .patch = 0
    };

    auto text = version.ToString();

    EXPECT_FALSE(text.empty());
}