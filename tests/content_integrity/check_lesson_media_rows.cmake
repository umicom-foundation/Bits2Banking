# -----------------------------------------------------------------------------
# Umicom Bits2Banking
# File: tests/content_integrity/check_lesson_media_rows.cmake
#
# PURPOSE:
#   Verify that the lesson registry returns the same records as indexed JSON reads.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
# -----------------------------------------------------------------------------
cmake_minimum_required(VERSION 3.24)
include("${CMAKE_CURRENT_LIST_DIR}/lesson_media_rows.cmake")

# Nested objects have their own closing braces. Values may also contain any
# of the punctuation that CMake normally treats as list syntax.
function(CheckRows document)
    BtbLessonMediaRows(document encoded_rows)
    list(LENGTH encoded_rows actual)
    string(JSON expected LENGTH "${document}" lessons)
    if(NOT actual EQUAL expected)
        message(FATAL_ERROR "Returned ${actual} lesson rows, expected ${expected}")
    endif()
    set(index 0)
    foreach(encoded IN LISTS encoded_rows)
        BtbReadRecord("${encoded}" decoded)
        string(JSON reference GET "${document}" lessons ${index})
        # Compare parsed values so indentation cannot hide a changed field.
        string(JSON same EQUAL "${decoded}" "${reference}")
        if(NOT same)
            message(FATAL_ERROR "Lesson row ${index} changed during decoding")
        endif()
        math(EXPR index "${index} + 1")
    endforeach()
endfunction()

CheckRows([==[{"lessons":[{"text":"left[;right] %3B %25\\line\nnext","nested":[{"n":1},{"n":2}]},{"text":"end"}]}]==])
# Starting with a nested array uses the reader's portable indexed path.
CheckRows([==[{"lessons":[[{"text":"%5C;[]"}],{"n":3}]}]==])
CheckRows([==[{"lessons":[{"single":"["}]}]==])
# A bracket after a colon occurs in ordinary lesson titles. Read the two
# paths with their own title even when adjacent rows contain a nested list.
CheckRows([==[{"lessons":[{"html":"one.html","markdown":"one.md","title":"Two sequences: [A,B,C,D] and [A,B,X,Y]"},{"html":"two.html","markdown":"two.md","topics":["first","second"]}]}]==])
message(STATUS "Lesson registry rows match indexed JSON reads")
