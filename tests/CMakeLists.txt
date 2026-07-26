find_package(GTest CONFIG REQUIRED)

add_executable(common_tests
    common_tests.cpp
)

target_link_libraries(common_tests
    PRIVATE
        rover_common
        GTest::gtest_main
)

include(GoogleTest)

gtest_discover_tests(common_tests)