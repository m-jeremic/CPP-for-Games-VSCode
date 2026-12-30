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

# add changes with
git add .

# make commit with message
git commit -m "new commit message"

# add remote branch
git remote add main https://github.com/YOUR_USERNAME/YOUR_REPOSITORY.git

# push to remote
git push -u origin main

