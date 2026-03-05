cmake_minimum_required(VERSION 4.1)
project(game_math_homework_1 LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 20)

list(APPEND CMAKE_PREFIX_PATH "/opt/homebrew")

find_package(GTest REQUIRED)
include(GoogleTest)

file(GLOB SOURCES "src/task*.c")
file(GLOB TESTS "tests/*.cpp")

add_executable(default ${SOURCES})

add_executable(unit_tests ${SOURCES} ${TESTS})

target_link_libraries(unit_tests GTest::gtest_main)
target_include_directories(unit_tests PRIVATE src)

gtest_discover_tests(unit_tests)