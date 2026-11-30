#-----------------------------------------------------------------------------
# Umicom Bits2Banking
# File: content/labs/finance/fx-settlement-readback/check_readback.cmake
#
# PURPOSE:
#   Check readback output, exit status and refusal before publication.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
#-----------------------------------------------------------------------------
if(NOT IS_ABSOLUTE "${PROGRAM}" OR NOT IS_ABSOLUTE "${FIXTURE}")
    message(FATAL_ERROR "Supply the built program and an absolute fixture path.")
endif()
execute_process(COMMAND "${PROGRAM}" "${FIXTURE}" TIMEOUT 10
    RESULT_VARIABLE _code OUTPUT_VARIABLE _out ERROR_VARIABLE _err)
string(REPLACE "\r\n" "\n" _out "${_out}")
if(CASE STREQUAL "repeated-direction" OR CASE STREQUAL "wrong-scale")
    if(NOT _code STREQUAL "2" OR NOT _out STREQUAL "" OR NOT _err MATCHES "^Readback refused: ")
        message(FATAL_ERROR "Expected a diagnostic and no review for ${CASE}. Exit ${_code}. ${_out} ${_err}")
    endif()
    return()
endif()

set(_expected "3")
set(_pay "match")
set(_receive "match")
set(_result "review")
if(CASE STREQUAL "matched")
    set(_expected "0")
    set(_result "match")
elseif(CASE STREQUAL "amount-break")
    set(_pay "amount")
elseif(CASE STREQUAL "stale-version")
    set(_pay "trade-version")
elseif(CASE STREQUAL "date-break")
    set(_receive "value-date")
else()
    message(FATAL_ERROR "Unknown readback case ${CASE}.")
endif()
set(_report "Trade: FX-TRAINING-2041 version 7\nPAY: ${_pay}\nRECEIVE: ${_receive}\nResult: ${_result}\n")
if(NOT _code STREQUAL _expected OR NOT _out STREQUAL _report OR NOT _err STREQUAL "")
    message(FATAL_ERROR "Unexpected readback result for ${CASE}. Exit ${_code}. ${_out} ${_err}")
endif()
