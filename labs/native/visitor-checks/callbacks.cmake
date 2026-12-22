#-----------------------------------------------------------------------------
# Umicom Bits2Banking
# File: labs/native/visitor-checks/callbacks.cmake
#
# PURPOSE:
#   Compare the eight printer simulations and check which requests can
#   reach an in-memory destination. No device or print service is used.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
#-----------------------------------------------------------------------------

# Keep the callback exercises usable even when the file exercises are off.
add_library(btb-visitor-dispatch STATIC
    "${examples}/badge_send.c" "${examples}/desk_limits.c")
target_compile_features(btb-visitor-dispatch PUBLIC c_std_17)
target_include_directories(btb-visitor-dispatch PUBLIC "${examples}")

function(callback_report program report)
    add_executable("btb-visitor-${program}" "${examples}/${program}.c")
    target_link_libraries("btb-visitor-${program}" PRIVATE btb-visitor-dispatch)
    visitor_case("callback.${program}" "${program}" success "${report}")
    set_property(TEST "btb.education.visitor.callback.${program}"
        APPEND PROPERTY LABELS "badge-callback")
endfunction()

# Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
# callback_report(print-preview "Name: [Sam Lee]\nCopies: 3")
callback_report(print-preview "Name: [Set One]\nCopies: 3")
# callback_report(print-select "Sam Lee needs 3\nPaper for 3 badges")
callback_report(print-select "Set One needs 3\nPaper for 3 badges")
callback_report(print-count "Jobs: 1\nBadges: 3\nPASS: one job for three badges")
callback_report(print-callback "Accepted: 1\nCalls: 1\nDetails match: 1")
callback_report(print-block
    "Attempt 1: calls 0\nAttempt 2: calls 0\nAttempt 3: calls 0\nAttempt 4: calls 1")
# callback_report(print-decline "Received: Dana x 2\nDeclined: 1\nAttempts: 1")
callback_report(print-decline "Received: Data x 2\nDeclined: 1\nAttempts: 1")
# callback_report(print-snapshot "Form now: Dana\nSaved job: Sam Lee x 3")
callback_report(print-snapshot "Form now: Data\nSaved job: Set One x 3")
callback_report(print-retry
#     "Sam Lee: accepted\nDana: declined\nDana: accepted\nAttempts: 3\nAccepted jobs: 2\nBadges: 5")
    "Set One: accepted\nData: declined\nData: accepted\nAttempts: 3\nAccepted jobs: 2\nBadges: 5")

# A separate C test exercises the shared entry point with combinations
# that the simple terminal examples do not present to the learner.
add_executable(btb-visitor-dispatch-test test_badge_dispatch.c)
target_link_libraries(btb-visitor-dispatch-test PRIVATE btb-visitor-dispatch)
add_test(NAME btb.education.visitor.callback.boundaries
    COMMAND btb-visitor-dispatch-test)
set_tests_properties(btb.education.visitor.callback.boundaries PROPERTIES
    LABELS "education;visitor;badge-callback" TIMEOUT 20)
