cmake_minimum_required(VERSION 3.16)
project(RedisLite LANGUAGES CXX)
add_executable(redislite src/main.cpp)
target_compile_features(redislite PRIVATE cxx_std_17)