#-----------------------------------------------------------------------------
# Umicom Bits2Banking
# File: content/labs/native/receipt-lookup-tests/CMakeLists.txt
#
# PURPOSE:
#   Run the same named receipt checks locally and in continuous integration.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
#-----------------------------------------------------------------------------
cmake_minimum_required(VERSION 3.24)
project(ReceiptLookup LANGUAGES C)
include(CTest)
add_executable(receipt_lookup receipt_lookup.c)
set_target_properties(receipt_lookup PROPERTIES C_STANDARD 23 C_STANDARD_REQUIRED YES C_EXTENSIONS NO)

if(BUILD_TESTING)
    foreach(example first left split last gap before after)
        add_test(NAME "receipt.lookup.${example}" COMMAND receipt_lookup "${example}")
        set_tests_properties("receipt.lookup.${example}" PROPERTIES TIMEOUT 5)
    endforeach()
endif()
