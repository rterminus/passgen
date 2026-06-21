cmake_minimum_required(VERSION 4.0)
project(PassGen VERSION 1.0.0 LANGUAGES CXX)

# Generation of compilation databases for Unix Makefile builds.
set(CMAKE_EXPORT_COMPILE_COMMANDS 1)

# Setting variables
set(APP_NAME "passgen")

# Main App
add_executable(${APP_NAME}
    src/main.cpp
    src/character_groups.cpp
    src/entropy.cpp
    src/interface.cpp
    src/password_generator.cpp
    src/random_utils.cpp
)

# Headers
target_include_directories( ${APP_NAME} PRIVATE ${CMAKE_SOURCE_DIR}/include )

# Building options
target_compile_features( ${APP_NAME} PUBLIC cxx_std_17 )
target_compile_options( ${APP_NAME} PRIVATE -Wall -Wextra -pedantic -O3)
# target_compile_options( ${APP_NAME} PRIVATE -Wall -pedantic -fstandalone-debug -g)
