#-----------------------------------------------------------------------------
# Umicom Bits2Banking
# File: labs/native/visitor-checks/practice.cmake
#
# PURPOSE:
#   Compare the complete terminal reports and exit statuses of the C exercises
#   on repairing tests, debugging calls, reading fields and recovering lines.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
#-----------------------------------------------------------------------------

# Compile the actual teaching sources so edits to a listing cannot leave
# a second, independent copy of the program passing the course checks.
add_library(btb-visitor-practice STATIC
    "${examples}/desk_limits.c" "${examples}/line_sample.c")
target_link_libraries(btb-visitor-practice PUBLIC btb-visitor-reader)

function(practice_report program outcome report)
    add_executable("btb-visitor-${program}" "${examples}/${program}.c")
    target_link_libraries("btb-visitor-${program}" PRIVATE btb-visitor-practice)

    # Scope the input directory to this one exercise. A previous run's
    # samples must never be confused with the learner's own practice files.
    set(samples "${CMAKE_CURRENT_BINARY_DIR}/practice/${program}")
    file(MAKE_DIRECTORY "${samples}")
    visitor_case("exercise.${program}" "${program}" "${outcome}" "${report}")
    set_property(TEST "btb.education.visitor.exercise.${program}"
        APPEND PROPERTY LABELS "repair-practice")
endfunction()

# The first three programs expose the original defect. A nonzero status
# counts only when the complete diagnosis matches the prediction below.
practice_report(five-refused refusal
    "Badges: 5\nExpected: accept\nActual:   refuse\nFAIL: five badges")
practice_report(five-neighbours refusal
    "4  expected 1  got 1  PASS\n5  expected 1  got 0  FAIL\n6  expected 0  got 0  PASS\nFailures: 1")
practice_report(trace-five refusal
    "5 >= 1 gives 1\n5 < 5 gives 0\nBoth true: 0")
practice_report(five-included success
    "Badges: 5\nExpected: accept\nActual:   accept\nPASS: five badges")
practice_report(limits-again success
    "0  refuse  PASS\n1  accept  PASS\n2  accept  PASS\n4  accept  PASS\n5  accept  PASS\n6  refuse  PASS\nFailures: 0")
practice_report(limits-pairs success
    "3: expected 1, received 1\n6: expected 0, received 0\nMismatches: 0")
practice_report(limits-named refusal
    "FAIL: First total above limit\nQuantity: 6\nExpected: 1\nReceived: 0\nFailures: 1")
practice_report(limits-sweep success "Checked: 8\nFailures: 0")

# Check ordinary runs here. Reading a stack or setting a watchpoint still
# requires a debugger, a matching local toolchain and a separate walkthrough.
practice_report(queue-count refusal "Ready 2, extra 3\nExpected 5, got 6")
practice_report(queue-arguments refusal "Queue: 6")
practice_report(queue-next success "Queued: 6")
practice_report(queue-step refusal "Result: 6")
practice_report(queue-caller refusal "At desk: 2 and 3\nCombined: 6")
practice_report(queue-condition success
    "Visitor 41 needs 1\nVisitor 42 needs 3\nVisitor 43 needs 3\nVisitor 44 needs 2")
practice_report(queue-watch refusal "Queued: 6")
practice_report(queue-recheck success
    "2 + 2 gives 4, expected 4\n2 + 3 gives 5, expected 5\n3 + 2 gives 5, expected 5\nFailures: 0")

# Keep the spacing inside brackets. A trailing space changes the outcome.
practice_report(field-answer success "Accepted: 1\nQuantity: 5\nPASS: both answers agree")
practice_report(field-prefix success
    "Number read: 5\nUnread text: [x]\nAccepted: 0\nQuantity: 2")
practice_report(field-space success
    "[5] bytes=1 accepted=1\n[5 ] bytes=2 accepted=0\nMismatches: 0")
practice_report(field-format success
    "5 -> accepted=1 quantity=5\n05 -> accepted=1 quantity=5\n00 -> accepted=0 quantity=2\nErrors: 0")
practice_report(field-empty success
    "[] value=0 digit=0 accepted=0\n[0] value=0 digit=1 accepted=0\nUnexpected results: 0")
practice_report(field-range success "Beyond long: 1\nAccepted: 0\nQuantity: 2")
practice_report(field-retain success "Before: 4\nEdit accepted: 0\nAfter: 4\nCorrected: 3")
practice_report(field-cases success "Fields checked: 8\nFailures: 0")

# The programs check the bytes before feeding their samples to read_answer.
# Status 2, a missing executable or a diagnostic cannot pass as a refusal.
practice_report(line-first success "Status: COMPLETE\nText: [5]\nLength: 1")
practice_report(line-blank success "1. COMPLETE []\n2. COMPLETE [4]\n3. END_OF_INPUT")
practice_report(line-last success "First: COMPLETE\nLast: UNFINISHED\nAgain: END_OF_INPUT")
practice_report(line-capacity success "Two digits: COMPLETE\nThree digits: TOO_LONG")
practice_report(line-resume success "First: TOO_LONG\nNext: COMPLETE\nNext request: [5]")
practice_report(line-zero success "Line 1: COMPLETE\nLine 2: ZERO_BYTE\nLine 3: COMPLETE")
practice_report(line-priority success
    "First reason: TOO_LONG\nSecond reason: ZERO_BYTE\nBoth cleared: 1")
practice_report(line-desk success
    "1. saved, current 5\n2. quantity, current 5\n3. line, current 5\n4. saved, current 2\nPASS")
