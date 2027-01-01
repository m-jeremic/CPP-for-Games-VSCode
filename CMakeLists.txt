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
        # -Wall
        # -Wextra
        # -Werror
        # -Wpedantic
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
add_subdirectory(IO)
add_subdirectory(Greetings)
add_subdirectory(FileIO)
add_subdirectory(Integrals)
add_subdirectory(Enums)
add_subdirectory(Floats)
add_subdirectory(Booleans)
add_subdirectory(Characters)
add_subdirectory(Auto)
add_subdirectory(TypeConversion)
add_subdirectory(TypeConversionAsnt)
add_subdirectory(SimpleCalculator)
add_subdirectory(Pointers)
add_subdirectory(Arrays)
add_subdirectory(Swap)
add_subdirectory(DynamicArray)
add_subdirectory(SharedPointers)
add_subdirectory(Operators)
add_subdirectory(EnhancedCalculator)
add_subdirectory(BitwiseOperators)
add_subdirectory(BitwiseManipulation)
add_subdirectory(FlowControl)
add_subdirectory(AreaCalculator)
add_subdirectory(PrimeNumber)
