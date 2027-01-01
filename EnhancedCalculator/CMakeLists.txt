project(EnhancedCalculator LANGUAGES CXX)

# Define executables
file(GLOB SOURCES CONFIGURE_DEPENDS
    "${CMAKE_CURRENT_SOURCE_DIR}/src/*.cpp"
)

add_executable(EnhancedCalculator ${SOURCES})

# Include directories
target_include_directories(EnhancedCalculator PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

# Set executable output directory
set_target_properties(EnhancedCalculator PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}/bin"
)
