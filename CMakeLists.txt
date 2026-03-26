# specify the minimum version of CMake required
cmake_minimum_required(VERSION 3.14)

# set the project name and version
project(cpp-python-binding VERSION 0.0.1)

# specify the C++ standard to use
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# look for packages
find_package(Python 3.12 COMPONENTS Interpreter Development.Module REQUIRED)
find_package(nanobind CONFIG REQUIRED)

# include nanobind
nanobind_add_module(_core src/math_cpp_lib/math_funcs.cpp)

# set compiler flags for optimization
if (MSVC)
    target_compile_options(_core PRIVATE /arch:AVX2)
else()
    target_compile_options(_core PRIVATE -march=native -O3)
endif()

# specify the installation directory for the module
install(TARGETS _core DESTINATION .)