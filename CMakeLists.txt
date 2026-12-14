cmake_minimum_required(VERSION 3.18)
project(CompLASAlib VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Debug unless the caller picks a build type. "make release" picks Release.
if(NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES)
  set(CMAKE_BUILD_TYPE Debug)
endif()

option(COMPLASA_BUILD_TESTS  "Build the Catch2 unit tests" ON)
option(COMPLASA_BUILD_RUNNER "Build the driver program"    ON)

# ---- Library: factorial (Lab 1) -----------------------------------------
add_library(fac STATIC src/fac.cpp)
target_include_directories(fac PUBLIC src)
target_compile_options(fac PRIVATE -Wall -Wextra)

# ---- Library: Complex (the production library) --------------------------
# One .cpp per function in lib/. A new file is found on the next configure.
file(GLOB COMPLASA_SOURCES CONFIGURE_DEPENDS lib/*.cpp)
add_library(complasa STATIC ${COMPLASA_SOURCES})
target_include_directories(complasa PUBLIC include)
target_compile_options(complasa PRIVATE -Wall -Wextra)

# ---- Driver program -----------------------------------------------------
if(COMPLASA_BUILD_RUNNER AND EXISTS ${CMAKE_CURRENT_SOURCE_DIR}/src/complasa_runner.cpp)
  add_executable(complasa_runner src/complasa_runner.cpp)
  target_link_libraries(complasa_runner PRIVATE complasa fac)
  target_compile_options(complasa_runner PRIVATE -Wall -Wextra)
endif()

# ---- Unit tests (off in the production build) ---------------------------
if(COMPLASA_BUILD_TESTS)
  # Catch2 is not our code, so no warning flags here.
  add_library(catch2_amalgamated STATIC tests/catch_amalgamated.cpp)
  target_include_directories(catch2_amalgamated PUBLIC tests)

  # Every tests/test_*.cpp joins the test program.
  file(GLOB TEST_SOURCES CONFIGURE_DEPENDS tests/test_*.cpp)
  add_executable(complasa_tests ${TEST_SOURCES})
  target_link_libraries(complasa_tests PRIVATE complasa fac catch2_amalgamated)
  target_compile_options(complasa_tests PRIVATE -Wall -Wextra)

  enable_testing()
  add_test(NAME all_unit_tests COMMAND complasa_tests)
endif()
