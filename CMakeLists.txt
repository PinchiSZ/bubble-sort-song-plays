cmake_minimum_required(VERSION 3.10)
project(ordenacao_bubble_sort C)

set(CMAKE_C_STANDARD 99)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_FLAGS "${CMAKE_C_FLAGS} -Wall -Wextra")

add_executable(ordenacao_bubble_sort main.c)