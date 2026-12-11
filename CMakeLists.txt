cmake_minimum_required(VERSION 3.16)

project(Toledo)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(Toledo
	src/main.cpp
	src/tokenizer/tokenizer.cpp
)
