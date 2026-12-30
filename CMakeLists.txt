cmake_minimum_required(VERSION 3.20)

project(MyRepository LANGUAGES CXX)

# Use C++17
set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Compiler flags
if(CMAKE_CXX_COMPILER_ID STREQUAL "GNU")
    add_compile_options(
        -m64
        -O3
        -Wall
        -Wextra
        -Werror
        -Wpedantic
    )
elseif(MSVC)
    add_compile_options(
        /O2
        /W4
        /WX
    )
endif()

# Add individual projects
add_subdirectory(HelloWorld)

# mingw: compile with cmake -S . -B build-gcc -G "MinGW Makefiles"
# or cmake -S . -B build-gcc -G "MinGW Makefiles"  -DCMAKE_C_COMPILER=gcc -DCMAKE_CXX_COMPILER=g++ 
# then cmake --build build-gcc 
# clean with ./clean.ps1
