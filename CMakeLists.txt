# Library: Complex (Lab 2 stubs, Lab 3 real code). One .cpp per function in lib/
target_link_libraries(complasa_tests PRIVATE complasa fac catch2_amalgamated)
file(GLOB COMPLASA_SOURCES CONFIGURE_DEPENDS lib/*.cpp)
add_library(complasa STATIC ${COMPLASA_SOURCES})
target_include_directories(complasa PUBLIC include)
target_compile_options(complasa PRIVATE -Wall -Wextra)
