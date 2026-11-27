cmake_minimum_required(VERSION 3.20)
project(yuzu_cache_stat LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 20)
add_executable(cache_stat src/cache_stat.cpp)
