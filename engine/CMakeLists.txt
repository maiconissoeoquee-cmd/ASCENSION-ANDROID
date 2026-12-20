cmake_minimum_required(VERSION 3.22)
project(ascension_engine LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_library(ascension_engine STATIC
    src/core/Engine.cpp
)

target_include_directories(ascension_engine PUBLIC include)
target_compile_features(ascension_engine PUBLIC cxx_std_20)

if(ANDROID)
    target_compile_definitions(ascension_engine PUBLIC ASCENSION_PLATFORM_ANDROID=1)
endif()
