cmake_minimum_required(VERSION 3.10)

project(gc_project C)

set(CMAKE_C_STANDARD 11)

file(GLOB SOURCES "*.c")

add_executable(main ${SOURCES})
