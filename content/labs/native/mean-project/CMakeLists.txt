# Umicom Bits2Banking
# File: content/labs/native/mean-project/CMakeLists.txt
#
# PURPOSE:
#   Build both score programs against the selected form of the mean library.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT

cmake_minimum_required(VERSION 3.16)
project(ScoreMean LANGUAGES C)

set(CMAKE_C_STANDARD 17)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)

# Leaving the type open lets each build directory select its own library.
option(BUILD_SHARED_LIBS "Build mean as a shared library" OFF)
add_library(mean mean.c)

add_executable(average main.c)
target_link_libraries(average PRIVATE mean)

add_executable(read_scores from_file.c)
target_link_libraries(read_scores PRIVATE mean)
