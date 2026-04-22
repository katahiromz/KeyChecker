# CMakeLists.txt --- CMake project settings
##############################################################################

# CMake minimum version
cmake_minimum_required(VERSION 3.10)

# project name, version, and languages
project(KeyChecker VERSION 0.0 LANGUAGES CXX RC)

# KeyChecker.exe
add_executable(KeyChecker KeyChecker.cpp KeyChecker_res.rc)
target_link_libraries(KeyChecker comctl32)

##############################################################################
