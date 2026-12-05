# Umicom Bits2Banking
# File: content/labs/native/retained-build-output/CMakeLists.txt
#
# PURPOSE:
# Build a small native test fixture and register six named CTest cases.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT

cmake_minimum_required(VERSION 3.26)
project(retained_build_output LANGUAGES C)

enable_testing()

add_executable(build-reuse-test build_reuse.c test_build_reuse.c)
set_target_properties(build-reuse-test PROPERTIES
    C_STANDARD 23
    C_STANDARD_REQUIRED YES
    C_EXTENSIONS NO
)

foreach(case_name IN ITEMS matching missing wrong unreadable changed changed_unreadable)
    add_test(NAME "build_reuse.${case_name}" COMMAND build-reuse-test "${case_name}")
endforeach()
