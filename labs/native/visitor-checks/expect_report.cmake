#-----------------------------------------------------------------------------
# Umicom Bits2Banking
# File: labs/native/visitor-checks/expect_report.cmake
#
# PURPOSE:
#   Check both the exit status and the complete printed answer for a planned exercise.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
#-----------------------------------------------------------------------------

if(NOT EXISTS "${PROGRAM}" OR NOT EXISTS "${EXPECTED}")
    message(FATAL_ERROR "Missing executable or expected answer. Configure and build first.")
endif()
string(REPLACE "|" ";" args "${ARGUMENTS}")
execute_process(COMMAND "${PROGRAM}" ${args}
    RESULT_VARIABLE status OUTPUT_VARIABLE actual ERROR_VARIABLE diagnostics
    TIMEOUT 10)
# CMake can return diagnostic text instead of a number when launch fails.
if(NOT status MATCHES "^[0-9]+$" OR NOT diagnostics STREQUAL "")
    message(FATAL_ERROR "Could not obtain an ordinary program answer (${status}): ${diagnostics}")
endif()
if(OUTCOME STREQUAL "success")
    set(expected_status 0)
elseif(OUTCOME STREQUAL "refusal")
    # The supported GCC and Windows C runtimes use 1 for EXIT_FAILURE.
    set(expected_status 1)
else()
    message(FATAL_ERROR "Unknown expected outcome: ${OUTCOME}")
endif()
file(READ "${EXPECTED}" answer)
string(REPLACE "\r\n" "\n" actual "${actual}")
if(NOT status STREQUAL expected_status OR NOT actual STREQUAL answer)
    message(FATAL_ERROR
        "Expected status ${expected_status} and this report:\n${answer}Received status ${status} and:\n${actual}")
endif()
message(STATUS "Matched status ${status} and report:\n${actual}")
