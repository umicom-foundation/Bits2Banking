#-----------------------------------------------------------------------------
# Umicom Bits2Banking
# File: labs/native/visitor-checks/run_copy.cmake
#
# PURPOSE:
#   Pass a new file name to the exclusive-create exercise on each CTest run.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
#-----------------------------------------------------------------------------

string(RANDOM LENGTH 20 ALPHABET "0123456789abcdef" token)
set(destination "review-${token}.txt")
if(EXISTS "${destination}")
    message(FATAL_ERROR "Practice file already exists. Run this check again.")
endif()
execute_process(COMMAND "${PROGRAM}" register.txt "${destination}"
    RESULT_VARIABLE status OUTPUT_VARIABLE report ERROR_VARIABLE problem TIMEOUT 10)
if(NOT status STREQUAL "0" OR NOT problem STREQUAL "")
    message(FATAL_ERROR "Copy exercise returned ${status}. ${problem}\n${report}")
endif()
message(STATUS "${report}Practice copy: ${destination}")
