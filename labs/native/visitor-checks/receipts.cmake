#-----------------------------------------------------------------------------
# Umicom Bits2Banking
# File: labs/native/visitor-checks/receipts.cmake
#
# PURPOSE:
#   Compare the eight in-memory order simulations and exercise the
#   receipt book across repeated requests, conflicts and a full book.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
#-----------------------------------------------------------------------------

add_library(btb-visitor-receipt STATIC "${examples}/job_receipt.c")
target_compile_features(btb-visitor-receipt PUBLIC c_std_17)
target_include_directories(btb-visitor-receipt PUBLIC "${examples}")

function(receipt_report program report)
    add_executable("btb-visitor-${program}" "${examples}/${program}.c")
    target_link_libraries("btb-visitor-${program}" PRIVATE btb-visitor-receipt)
    visitor_case("receipt.${program}" "${program}" success "${report}")
    set_property(TEST "btb.education.visitor.receipt.${program}"
        APPEND PROPERTY LABELS "job-receipt")
endfunction()

receipt_report(reply-silence
    "Desk: waiting, queue jobs: 0\nDesk: waiting, queue jobs: 1\nDesk: accepted, queue jobs: 1")
receipt_report(reply-number
    "41 and 41: same details 1, same number 1\n41 and 42: same details 1, same number 0")
# Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
# receipt_report(reply-lookup "Receipt 41: Dana x 2\n42 absent: 1")
receipt_report(reply-lookup "Receipt 41: Data x 2\n42 absent: 1")
receipt_report(reply-repeat "First added: 1\nRepeat recognised: 1\nEntries: 1 then 1")
receipt_report(reply-conflict
#     "Quantity conflict: 1\nName conflict: 1\nKept: Dana x 2")
    "Quantity conflict: 1\nName conflict: 1\nKept: Data x 2")
receipt_report(reply-full "Recognised 41: 1\nNo room for 44: 1\nRows: 3")
receipt_report(reply-late "After 41: waiting\nAfter 42: accepted")
receipt_report(reply-restart
    "Earlier book knows 41: 1\nFresh book knows 41: 0\nFresh book added 41: 1\nRows across both books: 2")

add_executable(btb-visitor-book-test test_job_receipt.c)
target_link_libraries(btb-visitor-book-test PRIVATE btb-visitor-receipt)
add_test(NAME btb.education.visitor.receipt.invariants COMMAND btb-visitor-book-test)
set_tests_properties(btb.education.visitor.receipt.invariants PROPERTIES
    LABELS "education;visitor;job-receipt" TIMEOUT 20)
