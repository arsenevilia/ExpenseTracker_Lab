cmake_minimum_required(VERSION 3.10)

project(ExpenseTracker)

set(CMAKE_CXX_STANDARD 17)

add_executable(tracker
    src/main.cpp
    src/finance.cpp
    src/finance.hpp
)

target_include_directories(tracker PRIVATE src/)