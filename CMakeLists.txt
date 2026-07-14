cmake_minimum_required(VERSION 3.20)

project(my_stl LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_library(mystl
    src/string.cpp
)

target_include_directories(mystl
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)

if (MSVC)
    target_compile_options(mystl PRIVATE /W4 /permissive-)
else()
    target_compile_options(mystl PRIVATE -Wall -Wextra -Wpedantic)
endif()

add_executable(string_test
    tests/string_test.cpp
)

target_link_libraries(string_test PRIVATE mystl)

enable_testing()
add_test(NAME string_test COMMAND string_test)