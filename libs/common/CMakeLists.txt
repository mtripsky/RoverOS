add_library(rover_common STATIC
    src/Version.cpp  
)

target_include_directories(rover_common
    PUBLIC
        include
)

target_compile_features(rover_common
    PUBLIC
        cxx_std_23
)

find_package(fmt CONFIG REQUIRED)

target_link_libraries(rover_common
    PRIVATE
        fmt::fmt
)

set_project_warnings(rover_common)