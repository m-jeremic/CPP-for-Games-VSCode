# Configure
cmake -S . -B build-gcc -G "MinGW Makefiles"

# Build all projects
cmake --build build-gcc

# Build a specific project
cmake --build build-gcc --target HelloWorld

# Clean compiled files
cmake --build build-gcc --target clean

# Clean whole repository
./clean.ps1
