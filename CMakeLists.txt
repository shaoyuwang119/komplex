cmake_minimum_required(VERSION 3.18)
project(CompLASAlib VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Library: Complex (Lab 2 stubs, Lab 3 real code). One .cpp per function in lib/
file(GLOB COMPLASA_SOURCES CONFIGURE_DEPENDS lib/*.cpp)
add_library(complasa STATIC ${COMPLASA_SOURCES})
target_include_directories(complasa PUBLIC include)
target_compile_options(complasa PRIVATE -Wall -Wextra)

# Fac library from src/
add_library(fac STATIC src/fac.cpp)
target_include_directories(fac PUBLIC src)

# Catch2 Unit Testing Framework
add_library(catch2_amalgamated STATIC tests/catch_amalgamated.cpp)
target_include_directories(catch2_amalgamated PUBLIC tests)

# Test Runner Executable (includes both complasa_runner.cpp and tests/main.cpp)
add_executable(complasa_tests 
    src/complasa_runner.cpp
    tests/main.cpp
)
target_link_libraries(complasa_tests PRIVATE complasa fac catch2_amalgamated)

enable_testing()
add_test(NAME all_unit_tests COMMAND complasa_tests)
