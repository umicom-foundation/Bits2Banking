# -----------------------------------------------------------------------------
# Umicom Bits2Banking
# File: tests/content_integrity/lesson_media_rows.cmake
#
# PURPOSE:
#   Read the lesson edition registry once for course integrity checks.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
# -----------------------------------------------------------------------------

# CMake lists use semicolons, square brackets and backslashes to delimit items.
# Quote them reversibly before storing JSON records. Escape percent first so a
# literal title such as "Save 10%3B" survives the return trip.
function(BtbQuoteRecord text output)
    string(REPLACE "%" "%25" text "${text}")
    string(REPLACE "\\" "%5C" text "${text}")
    string(REPLACE "[" "%5B" text "${text}")
    string(REPLACE "]" "%5D" text "${text}")
    string(REPLACE ";" "%3B" text "${text}")
    set(${output} "${text}" PARENT_SCOPE)
endfunction()

function(BtbReadRecord text output)
    string(REPLACE "%3B" ";" text "${text}")
    string(REPLACE "%5D" "]" text "${text}")
    string(REPLACE "%5B" "[" text "${text}")
    string(REPLACE "%5C" "\\" text "${text}")
    string(REPLACE "%25" "%" text "${text}")
    set(${output} "${text}" PARENT_SCOPE)
endfunction()

function(BtbLessonMediaRows registry output)
    # GET validates JSON and writes it in CMake's own format regardless of the
    # author's indentation. A newline in a title remains an escaped character.
    string(JSON kind TYPE "${${registry}}" lessons)
    if(NOT kind STREQUAL "ARRAY")
        message(FATAL_ERROR "The lesson edition registry needs a lessons array")
    endif()
    string(JSON array GET "${${registry}}" lessons)
    string(JSON count LENGTH "${array}")
    if(count LESS 1)
        message(FATAL_ERROR "The lesson edition registry is empty")
    endif()
    set(rows)
    if(array MATCHES "^\\[\n([ \t]+)\\{")
        set(indent "${CMAKE_MATCH_1}")
        # Strip only the two array brackets. A nested object's closing brace
        # has deeper indentation and cannot mark a lesson boundary.
        string(LENGTH "${array}" length)
        math(EXPR length "${length} - 2")
        string(SUBSTRING "${array}" 1 ${length} body)
        BtbQuoteRecord("${body}" body)
        string(REPLACE "\n${indent}},\n${indent}{" "\n${indent}};{" rows "${body}")
    endif()
    list(LENGTH rows found)
    if(NOT found EQUAL count)
        # Different CMake serializers and mixed element types retain the same
        # field and duplicate checks through indexed JSON access.
        set(rows)
        math(EXPR last "${count} - 1")
        foreach(index RANGE 0 ${last})
            string(JSON row GET "${array}" ${index})
            BtbQuoteRecord("${row}" row)
            list(APPEND rows "${row}")
        endforeach()
    endif()
    set(${output} "${rows}" PARENT_SCOPE)
endfunction()
