# Umicom Bits2Banking
# File: content/labs/native/receipt-id-tests/CMakeLists.txt
#
# PURPOSE:
#   Build the receipt format exercise and register each check separately.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT

cmake_minimum_required(VERSION 3.24)
project(ReceiptIdLesson LANGUAGES C)

enable_testing()

add_executable(test_receipt_id test_receipt_id.c receipt_id.c)
set_target_properties(test_receipt_id PROPERTIES
    C_STANDARD 23 C_STANDARD_REQUIRED YES C_EXTENSIONS NO)

# Keep each expected result visible in CTest and in the CI job log.
foreach(case IN ITEMS valid wrong-prefix short non-digit extra-digit empty absent)
    add_test(NAME receipt_id.${case} COMMAND test_receipt_id "${case}")
endforeach()
