cmake_minimum_required(VERSION 3.20)

project(CppLearning LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_compile_options(-Wall -Wextra -Wpedantic -Wconversion)

# Exercises
add_executable(01_initialization
    exercises/01_basics/01_initialization.cpp
)
add_executable(02_type_deduction
    exercises/01_basics/02_type_deduction.cpp
)
add_executable(03_constants
    exercises/01_basics/03_constants.cpp
)
add_executable(04_Strings
    exercises/01_basics/04_Strings.cpp
)

# Challenges
add_executable(01_buffer_calculator
    challenges/01_buffer_calculator.cpp
)