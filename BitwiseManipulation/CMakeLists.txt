project(BitwiseManipulation LANGUAGES CXX)

# Define executables
file(GLOB SOURCES CONFIGURE_DEPENDS
    "${CMAKE_CURRENT_SOURCE_DIR}/src/*.cpp"
)

add_executable(BitwiseManipulation ${SOURCES})

# Include directories
target_include_directories(BitwiseManipulation PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

# Set executable output directory
set_target_properties(BitwiseManipulation PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}/bin"
)
