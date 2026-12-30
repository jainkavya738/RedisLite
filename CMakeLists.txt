cmake_minimum_required(VERSION 3.16)
project(RedisLite LANGUAGES CXX)
add_executable(redislite 
    src/main.cpp
    src/storage/kv_store.cpp
)
target_include_directories(redislite PRIVATE include) #This tells the compiler where to locate our header files.
target_compile_features(redislite PRIVATE cxx_std_17)