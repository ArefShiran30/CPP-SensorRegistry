cmake_minimum_required(VERSION 3.16)

project(SensorRegistry LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Core library
add_library(core Sensor.cpp)

# Header directory
target_include_directories(core PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}
)

# Main application (optional)
if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/main.cpp")
    add_executable(SensorRegistry main.cpp)
    target_link_libraries(SensorRegistry PRIVATE core)
endif()

# GoogleTest
find_package(GTest REQUIRED)

enable_testing()

add_executable(SensorRegistryTests
        test/SensorRegistryTests.cpp
)

target_link_libraries(SensorRegistryTests PRIVATE
        core
        GTest::gtest_main
)

include(GoogleTest)
gtest_discover_tests(SensorRegistryTests)