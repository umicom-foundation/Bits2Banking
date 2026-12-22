#-----------------------------------------------------------------------------
# Umicom Bits2Banking
# File: labs/native/visitor-checks/CMakeLists.txt
#
# PURPOSE:
#   Build the published visitor examples and check their decisions and terminal reports.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
#-----------------------------------------------------------------------------

cmake_minimum_required(VERSION 3.22)
if(CMAKE_SOURCE_DIR STREQUAL CMAKE_CURRENT_SOURCE_DIR)
    project(VisitorChecks LANGUAGES C)
    include(CTest)
endif()
if(NOT BUILD_TESTING)
    return()
endif()
if(CMAKE_CURRENT_SOURCE_DIR STREQUAL CMAKE_CURRENT_BINARY_DIR)
    message(FATAL_ERROR "Choose a separate visitor build folder with -B.")
endif()

# Use the same programs that the learners type. The GTK
# exercises need a desktop and have a separate manual review route.
get_filename_component(examples
    "${CMAKE_CURRENT_SOURCE_DIR}/../../../content/labs/native/reading-input-c" ABSOLUTE)
add_library(btb-visitor-reader STATIC
    "${examples}/register_file.c" "${examples}/reference.c"
    "${examples}/request.c" "${examples}/copies.c" "${examples}/answer.c"
    "${examples}/note_prompt.c" "${examples}/quantity_note.c"
    "${examples}/register_copy.c" "${examples}/note_check.c"
    "${examples}/desk_report.c" "${examples}/slip_proof.c")
target_compile_features(btb-visitor-reader PUBLIC c_std_17)
target_include_directories(btb-visitor-reader PUBLIC "${examples}")

foreach(program IN ITEMS check-failure check-suite desk-cases proof-mode desk-space)
    add_executable("btb-visitor-${program}" "${examples}/${program}.c")
    target_link_libraries("btb-visitor-${program}" PRIVATE btb-visitor-reader)
endforeach()
add_executable(btb-visitor-roundtrip test_review_copy.c)
target_link_libraries(btb-visitor-roundtrip PRIVATE btb-visitor-reader)

# These are independent input samples in the build tree. Never borrow or
# replace register.txt in a learner's own folder. Each line ends with LF.
set(samples "${CMAKE_CURRENT_BINARY_DIR}/visitor samples")
file(MAKE_DIRECTORY "${samples}")
# Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
# set(first "R-0042\nSam Lee\n1\n")
set(first "R-0042\nSet One\n1\n")
# set(dana "R-0780\nDana\n2\n")
set(middle_record "R-0780\nData\n2\n")
# set(last "R-0137\nSam Lee\n3\n")
set(last "R-0137\nSet One\n3\n")
file(WRITE "${samples}/register.txt" "${first}${middle_record}${last}")
# file(WRITE "${samples}/short.txt" "${first}${dana}R-0137\nSam Lee\n")
file(WRITE "${samples}/short.txt" "${first}${middle_record}R-0137\nSet One\n")
# file(WRITE "${samples}/repeat.txt" "${first}${dana}R-0042\nSam Lee\n3\n")
file(WRITE "${samples}/repeat.txt" "${first}${middle_record}R-0042\nSet One\n3\n")
file(WRITE "${samples}/moved.txt" "${middle_record}${first}${last}")
# file(WRITE "${samples}/swapped.txt" "R-0042\nSam Lee\n3\n${dana}R-0137\nSam Lee\n1\n")
file(WRITE "${samples}/swapped.txt" "R-0042\nSet One\n3\n${middle_record}R-0137\nSet One\n1\n")
# file(WRITE "${samples}/extra.txt" "${first}${dana}${last}R-0801\nNura\n2\n")
file(WRITE "${samples}/extra.txt" "${first}${middle_record}${last}R-0801\nNext\n2\n")

# A nonzero exit alone might mean a missing input or a broken executable.
# Check the complete report as well. Keep multiline text out of shell arguments.
function(visitor_case name program outcome report)
    set(file "${CMAKE_CURRENT_BINARY_DIR}/${name}.expected")
    file(WRITE "${file}" "${report}\n")
    # These fixed teaching arguments contain neither a pipe nor a semicolon.
    # A space inside a single argument must survive the trip through CTest.
    string(JOIN "|" arguments ${ARGN})
    add_test(NAME "btb.education.visitor.${name}"
        COMMAND "${CMAKE_COMMAND}"
            "-DPROGRAM=$<TARGET_FILE:btb-visitor-${program}>"
            "-DOUTCOME=${outcome}" "-DEXPECTED=${file}"
            "-DARGUMENTS=${arguments}"
            -P "${CMAKE_CURRENT_SOURCE_DIR}/expect_report.cmake"
        WORKING_DIRECTORY "${samples}")
    set_tests_properties("btb.education.visitor.${name}" PROPERTIES
        LABELS "education;visitor" TIMEOUT 20)
endfunction()

visitor_case(quoted desk-space success "[Morning desk.txt]" "Morning desk.txt")
visitor_case(split desk-space success "[Morning]\n[desk.txt]" Morning desk.txt)
visitor_case(prediction check-failure refusal
    "Expected: Draft ready.\nActual:   Already at the requested quantity.\nFAIL: repeated request")
visitor_case(decisions check-suite success
    "PASS: moved slip\nPASS: repeat\nPASS: other total\nPASS: spelling\nPASS: missing\nPASS: repeated key\nPASS: over limit\nFailures: 0")
visitor_case(files desk-cases success
    "register.txt: 3 requests\nPASS\nshort.txt, line 9: Check the quantity\nPASS\nrepeat.txt, lines 1 and 7: Repeated reference\nPASS\nFailures: 0"
    register.txt short.txt repeat.txt)
visitor_case(original proof-mode success "PASS: requests and positions" register.txt)
visitor_case(moved proof-mode refusal "FAIL: different positions" moved.txt)
visitor_case(permitted proof-mode success "PASS: requests in any order" --any-order moved.txt)
visitor_case(swapped proof-mode refusal "FAIL: different requests" --any-order swapped.txt)
visitor_case(extra proof-mode refusal "FAIL: different requests" --any-order extra.txt)

# Each invocation reserves its own previously unused file. The C program
# checks a second save attempt, reads the copy and leaves it for inspection.
add_test(NAME btb.education.visitor.roundtrip
    COMMAND "${CMAKE_COMMAND}" "-DPROGRAM=$<TARGET_FILE:btb-visitor-roundtrip>"
        -P "${CMAKE_CURRENT_SOURCE_DIR}/run_copy.cmake"
    WORKING_DIRECTORY "${samples}")
set_tests_properties(btb.education.visitor.roundtrip PROPERTIES
    LABELS "education;visitor" TIMEOUT 20)

# Keep the first standalone tutorial at eleven checks. The course suite
# includes the later chapters by default. A separate standalone build
# can opt in without changing the learner's first project.
if(CMAKE_SOURCE_DIR STREQUAL CMAKE_CURRENT_SOURCE_DIR)
    set(_visitor_practice_default OFF)
else()
    set(_visitor_practice_default ON)
endif()
option(BTB_VISITOR_PRACTICE "Check the four subsequent C practice chapters"
    "${_visitor_practice_default}")
if(BTB_VISITOR_PRACTICE)
    include("${CMAKE_CURRENT_SOURCE_DIR}/practice.cmake")
endif()

# The printer guide has its own selection. Opting in separately keeps
# the first two standalone walkthroughs and their test counts repeatable.
option(BTB_VISITOR_CALLBACKS "Check the badge destination examples"
    "${_visitor_practice_default}")
if(BTB_VISITOR_CALLBACKS)
    include("${CMAKE_CURRENT_SOURCE_DIR}/callbacks.cmake")
endif()

# Give the missing-reply exercise a separate label and build switch.
# This keeps the earlier standalone test selections reproducible.
option(BTB_VISITOR_RECEIPTS "Check repeated requests and late replies"
    "${_visitor_practice_default}")
if(BTB_VISITOR_RECEIPTS)
    include("${CMAKE_CURRENT_SOURCE_DIR}/receipts.cmake")
endif()

# Reproduce the five saved receipt chapters in their own practice folders.
# A standalone reader can opt in without altering earlier tutorial totals.
option(BTB_VISITOR_SAVED_BOOKS "Check saved files and receipt recovery"
    "${_visitor_practice_default}")
if(BTB_VISITOR_SAVED_BOOKS)
    include("${CMAKE_CURRENT_SOURCE_DIR}/saved_books.cmake")
endif()

# Identify each check by its position in the file so it remains clear when the sample text changes. Prior identifiers are retained here for review.
# set(dana "R-0780\nData\n2\n")
# file(WRITE "${samples}/register.txt" "${first}${dana}${last}")
# file(WRITE "${samples}/short.txt" "${first}${dana}R-0137\nSet One\n")
# file(WRITE "${samples}/repeat.txt" "${first}${dana}R-0042\nSet One\n3\n")
# file(WRITE "${samples}/moved.txt" "${dana}${first}${last}")
# file(WRITE "${samples}/swapped.txt" "R-0042\nSet One\n3\n${dana}R-0137\nSet One\n1\n")
# file(WRITE "${samples}/extra.txt" "${first}${dana}${last}R-0801\nNext\n2\n")
