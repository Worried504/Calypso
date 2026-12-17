cmake_minimum_required(VERSION 3.25)

project (
    Calypso
    VERSION 1.0.0
    LANGUAGES C CXX
)

add_executable(Calypso src/main.cpp)

target_compile_options(Calypso PRIVATE /W4)