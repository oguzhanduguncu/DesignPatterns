cmake_minimum_required(VERSION 3.31)
project(DesignPatterns LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(DesignPatterns)

target_sources(DesignPatterns PRIVATE
        src/main.cpp
        src/AudioBuffer.cpp
        src/AudioEngine.cpp
        src/GainEffect.cpp
        src/BypassEffect.cpp
)

target_include_directories(DesignPatterns PRIVATE src)