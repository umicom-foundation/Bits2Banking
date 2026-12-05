# Umicom Bits2Banking
# File: labs/native/first-c-programs/first-editor-check/CMakeLists.txt
#
# PURPOSE:
#   Build the beginner release check and register its first test.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT

cmake_minimum_required(VERSION 3.24)
project(FirstEditorCheck LANGUAGES C)

add_executable(first-check first_check.c)
set_target_properties(first-check PROPERTIES
    C_STANDARD 23
    C_STANDARD_REQUIRED YES
    C_EXTENSIONS NO
)

enable_testing()
add_test(NAME release-check COMMAND first-check)
