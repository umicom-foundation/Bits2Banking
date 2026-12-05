# Umicom Bits2Banking
# File: labs/native/first-c-programs/course-outline/report_build/CMakeLists.txt
#
# PURPOSE:
#   Demonstrate the complete native check-report project.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT

cmake_minimum_required(VERSION 3.24)
project(CheckReport LANGUAGES C)

add_executable(check_report main.c report.c)
set_target_properties(check_report PROPERTIES
    C_STANDARD 23
    C_STANDARD_REQUIRED YES
    C_EXTENSIONS NO
)
