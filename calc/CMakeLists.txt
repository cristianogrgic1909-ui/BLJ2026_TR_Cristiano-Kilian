cmake_minimum_required(VERSION 4.3)
project(calc C)

set(CMAKE_C_STANDARD 11)

add_executable(calc main.c grundrechenarten.c potenzen.c fakultaet.c schere_stein_papier.c)
