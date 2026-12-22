#-----------------------------------------------------------------------------
# Umicom Bits2Banking
# File: labs/native/visitor-checks/run_saved_books.cmake
#
# PURPOSE:
#   Check complete reports and file bytes across separate launches of the receipt examples.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
#-----------------------------------------------------------------------------

cmake_minimum_required(VERSION 3.22)

# Use a fresh practice folder on every run. Keep each sample for review.
string(RANDOM LENGTH 20 ALPHABET "0123456789abcdef" token)
set(work "${CMAKE_CURRENT_BINARY_DIR}/saved-${token}")
if(EXISTS "${work}" OR IS_SYMLINK "${work}")
    message(FATAL_ERROR "Choose another practice folder by rerunning the check.")
endif()
file(MAKE_DIRECTORY "${work}")
message(STATUS "Practice files: ${work}")

function(expect_run program expected_status report)
    set(executable "${exe_${program}}")
    if(NOT EXISTS "${executable}")
        message(FATAL_ERROR "Build ${program} before repeating this check.")
    endif()
    # The arguments are fixed course examples, including quoted names.
    execute_process(COMMAND "${executable}" ${ARGN}
        WORKING_DIRECTORY "${work}" TIMEOUT 10
        RESULT_VARIABLE status OUTPUT_VARIABLE output ERROR_VARIABLE diagnostics)
    string(REPLACE "\r\n" "\n" output "${output}")
    if(NOT "${status}" STREQUAL "${expected_status}" OR
       NOT "${diagnostics}" STREQUAL "" OR NOT "${output}" STREQUAL "${report}\n")
        message(FATAL_ERROR
            "${program} expected status ${expected_status} and:\n${report}\n"
            "Received ${status}:\n${output}${diagnostics}")
    endif()
    message(STATUS "${program} matched status ${status}")
endfunction()

function(expect_bytes name expected)
    # Text reads could conceal a CRLF change. Compare the exact bytes.
    string(HEX "${expected}" wanted)
    file(READ "${work}/${name}" actual HEX)
    if(NOT "${actual}" STREQUAL "${wanted}")
        message(FATAL_ERROR "Unexpected bytes in ${name} under ${work}")
    endif()
endfunction()

if(CHAPTER STREQUAL "slip")
    expect_run(slip-create 0
        "Saved desk41.txt")
    expect_run(slip-open 0
        "First field: [41\n]")
    expect_run(slip-bytes 0
        "Bytes: 10\nLine feeds: 3")
    expect_run(slip-exact 0
        "Matching bytes: 10\nExact receipt")
    expect_run(slip-fields 0
# Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
#         "Number [41]\nName   [Dana]\nCopies [2]")
        "Number [41]\nName   [Data]\nCopies [2]")
    expect_run(slip-digits 0
        "[41] accepted, box 41\n[41B] rejected, box 99\n[041] rejected, box 99\n[] rejected, box 99\n[0] accepted, box 0")
    expect_run(slip-rebuild 0
#         "Restored 41: Dana x 2")
        "Restored 41: Data x 2")
    expect_run(slip-ask 0
        "Two again recognised: 1\nThree conflicts: 1\nRows: 1, kept: 2")
#     expect_bytes(desk41.txt "41\nDana\n2\n")
    expect_bytes(desk41.txt "41\nData\n2\n")
    expect_run(slip-create 1 "Could not create desk41.txt")
#     expect_bytes(desk41.txt "41\nDana\n2\n")
    expect_bytes(desk41.txt "41\nData\n2\n")
elseif(CHAPTER STREQUAL "book")
    expect_run(book-plan 0
#         "BOOK 1\n2\n41\nDana\n2\n42\nSam Lee\n3\nEND")
        "BOOK 1\n2\n41\nData\n2\n42\nSet One\n3\nEND")
    expect_run(book-save 0
        "Saved 2 receipts in morning.txt")
    expect_run(book-heading 0
        "Declared: 2\nCapacity: 3\nReceipts still to check")
    expect_run(book-step 0
#         "Row 1: 41 Dana x 2\nRow 2: 42 Sam Lee x 3\nStill to read: the end marker")
        "Row 1: 41 Data x 2\nRow 2: 42 Set One x 3\nStill to read: the end marker")
    expect_run(book-load 0
        "Before: 90\nAfter: 2 receipts\nOrder 90 present: 0")
    expect_run(book-check 0
        "First receipt: matches\nSecond receipt: matches")
    expect_run(book-add 0
        "Saved 3 receipts in afternoon.txt")
    expect_run(book-two 0
#         "Original entries unchanged: 1\nNew entry is 43 for Nura x 1: 1")
        "Original entries unchanged: 1\nNew entry is 43 for Next x 1: 1")
#     expect_bytes(morning.txt "BOOK 1\n2\n41\nDana\n2\n42\nSam Lee\n3\nEND\n")
    expect_bytes(morning.txt "BOOK 1\n2\n41\nData\n2\n42\nSet One\n3\nEND\n")
#     expect_bytes(afternoon.txt "BOOK 1\n3\n41\nDana\n2\n42\nSam Lee\n3\n43\nNura\n1\nEND\n")
    expect_bytes(afternoon.txt "BOOK 1\n3\n41\nData\n2\n42\nSet One\n3\n43\nNext\n1\nEND\n")
    expect_run(book-add 1 "Cannot open or create book")
#     expect_run(book-two 0 "Original entries unchanged: 1\nNew entry is 43 for Nura x 1: 1")
    expect_run(book-two 0 "Original entries unchanged: 1\nNew entry is 43 for Next x 1: 1")
elseif(CHAPTER STREQUAL "restore")
    expect_run(restore-empty 0
#         "Quiet shift: Complete book\nRows: 0, kept Jo: 0\nBlank file: Check BOOK 1\nRows: 1, kept Jo: 1")
        "Quiet shift: Complete book\nRows: 0, kept ID: 0\nBlank file: Check BOOK 1\nRows: 1, kept ID: 1")
    expect_run(restore-heading 0
#         "Version: Check BOOK 1\nRows: 1, kept Jo: 1\nRoom: Check receipt count\nRows: 1, kept Jo: 1")
        "Version: Check BOOK 1\nRows: 1, kept ID: 1\nRoom: Check receipt count\nRows: 1, kept ID: 1")
    expect_run(restore-cut 0
#         "Second order: Check copies\nRows: 1, kept Jo: 1")
        "Second order: Check copies\nRows: 1, kept ID: 1")
    expect_run(restore-twice 0
#         "Same: Repeated order number\nRows: 1, kept Jo: 1\nChanged: Repeated order number\nRows: 1, kept Jo: 1")
        "Same: Repeated order number\nRows: 1, kept ID: 1\nChanged: Repeated order number\nRows: 1, kept ID: 1")
    expect_run(restore-name 0
#         "Zero byte: Check name\nRows: 1, kept Jo: 1\nOnly spaces and tab: Check name\nRows: 1, kept Jo: 1")
        "Zero byte: Check name\nRows: 1, kept ID: 1\nOnly spaces and tab: Check name\nRows: 1, kept ID: 1")
    expect_run(restore-lines 0
#         "Extra bytes: 3\nLF: Complete book\nRows: 0, kept Jo: 0\nCRLF: Check BOOK 1\nRows: 1, kept Jo: 1")
        "Extra bytes: 3\nLF: Complete book\nRows: 0, kept ID: 0\nCRLF: Check BOOK 1\nRows: 1, kept ID: 1")
    expect_run(restore-end 0
#         "Short: Check END line\nRows: 1, kept Jo: 1\nExtra: Unexpected data after END\nRows: 1, kept Jo: 1")
        "Short: Check END line\nRows: 1, kept ID: 1\nExtra: Unexpected data after END\nRows: 1, kept ID: 1")
    expect_run(restore-again 0
#         "Before: Check copies\nRows: 1, kept Jo: 1\nCorrected: Complete book\nRows: 1, kept Jo: 0\nOriginal: Check copies\nRows: 1, kept Jo: 1\nUnexpected results: 0")
        "Before: Check copies\nRows: 1, kept ID: 1\nCorrected: Complete book\nRows: 1, kept ID: 0\nOriginal: Check copies\nRows: 1, kept ID: 1\nUnexpected results: 0")
    expect_bytes(empty-page.txt "")
    expect_bytes(quiet.txt "BOOK 1\n0\nEND\n")
    expect_bytes(pairs.txt "BOOK 1\r\n0\r\nEND\r\n")
#     expect_bytes(six.txt "BOOK 1\n1\n41\nDana\n6\nEND\n")
    expect_bytes(six.txt "BOOK 1\n1\n41\nData\n6\nEND\n")
#     expect_bytes(two.txt "BOOK 1\n1\n41\nDana\n2\nEND\n")
    expect_bytes(two.txt "BOOK 1\n1\n41\nData\n2\nEND\n")
    expect_run(restore-name 0
#         "Zero byte: Check name\nRows: 1, kept Jo: 1\nOnly spaces and tab: Check name\nRows: 1, kept Jo: 1")
        "Zero byte: Check name\nRows: 1, kept ID: 1\nOnly spaces and tab: Check name\nRows: 1, kept ID: 1")
elseif(CHAPTER STREQUAL "snapshot")
    expect_run(desk-begin 0
        "Created [Day one.txt]"
        "Day one.txt")
    expect_run(desk-show 0
#         "Orders: 2\n51  Sam Lee  x 1\n72  Sam Lee  x 3"
        "Orders: 2\n51  Set One  x 1\n72  Set One  x 3"
        "Day one.txt")
    expect_run(desk-number 0
#         "72  Sam Lee  x 3"
        "72  Set One  x 3"
        "Day one.txt" 72)
    expect_run(desk-summary 0
        "Orders: 2\nBadges: 4\nFree rows: 1"
        "Day one.txt")
    expect_run(desk-backup 0
        "Verified 2 orders in opening.txt"
        "Day one.txt" opening.txt)
    expect_run(desk-extend 0
        "Verified 3 orders in later.txt"
#         opening.txt later.txt 83 "Lee Park" 2)
        opening.txt later.txt 83 "One Page" 2)
    expect_run(desk-changes 0
        "Added 83\nAdded 1, removed 0, changed 0"
        opening.txt later.txt)
    expect_run(desk-query 0
#         "83  Lee Park  x 2"
        "83  One Page  x 2"
        find later.txt 83)
    expect_run(desk-number 1 "Order 73 is absent" "Day one.txt" 73)
    expect_run(desk-number 1 "Use a positive order number without leading zeros" "Day one.txt" 72B)
    expect_run(desk-query 0 "Orders: 3\nBadges: 6\nFree rows: 0" total later.txt)
#     expect_run(desk-query 0 "Orders: 2\n51  Sam Lee  x 1\n72  Sam Lee  x 3" list opening.txt)
    expect_run(desk-query 0 "Orders: 2\n51  Set One  x 1\n72  Set One  x 3" list opening.txt)
    expect_run(desk-query 1 "desk-query list FILE\ndesk-query total FILE\ndesk-query find FILE NUMBER"
        find later.txt)
    expect_run(desk-changes 0 "Removed 83\nAdded 0, removed 1, changed 0" later.txt opening.txt)
#     expect_run(desk-extend 1 "Already present" later.txt unused.txt 83 "Lee Park" 2)
    expect_run(desk-extend 1 "Already present" later.txt unused.txt 83 "One Page" 2)
#     expect_run(desk-extend 1 "Number in use with different details" later.txt unused.txt 83 "Lee Park" 1)
    expect_run(desk-extend 1 "Number in use with different details" later.txt unused.txt 83 "One Page" 1)
#     expect_run(desk-extend 1 "The book is full" later.txt unused.txt 99 "Lee Park" 2)
    expect_run(desk-extend 1 "The book is full" later.txt unused.txt 99 "One Page" 2)
    expect_run(desk-backup 1 "Cannot open or create book" later.txt opening.txt)
#     expect_bytes(opening.txt "BOOK 1\n2\n51\nSam Lee\n1\n72\nSam Lee\n3\nEND\n")
    expect_bytes(opening.txt "BOOK 1\n2\n51\nSet One\n1\n72\nSet One\n3\nEND\n")
#     expect_bytes(later.txt "BOOK 1\n3\n51\nSam Lee\n1\n72\nSam Lee\n3\n83\nLee Park\n2\nEND\n")
    expect_bytes(later.txt "BOOK 1\n3\n51\nSet One\n1\n72\nSet One\n3\n83\nOne Page\n2\nEND\n")
elseif(CHAPTER STREQUAL "recovery")
    expect_run(recover-set 0
        "Created early.txt\nCreated checked.txt\nCreated interrupted.txt")
    expect_run(recover-list 0
        "interrupted.txt: Check copies\nearly.txt: 2 orders\nchecked.txt: 3 orders\nReadable: 2"
        interrupted.txt early.txt checked.txt)
    expect_run(recover-where 1
        "Receipt 3: Check copies\nComplete entries: 2\nInspection only"
        interrupted.txt)
    expect_run(recover-paper 0
        "17: present\n23: present\n38: absent"
        early.txt)
    expect_run(recover-count 0
        "Total before: 5, after: 5\nDetails differ for 17\nDetails differ for 23\nDifferent orders: 2")
    expect_run(recover-pick 0
        "interrupted.txt\nCheck copies\nearly.txt\nMissing 38\nchecked.txt\nAgrees with the slips\nMatching arguments: 1"
        interrupted.txt early.txt checked.txt)
    expect_run(recover-copy 0
        "Verified 3 orders in recovered.txt"
        checked.txt recovered.txt)
    expect_run(recover-close 0
        "Known: 38 Adam x 2\nBefore 3, after 3")
    expect_run(recover-copy 1 "Missing 38\nNo copy made" early.txt unused.txt)
    expect_run(recover-pick 1 "early.txt\nMissing 38\ninterrupted.txt\nCheck copies\nMatching arguments: 0"
        early.txt interrupted.txt)
    expect_run(recover-copy 1 "Cannot open or create book" checked.txt recovered.txt)
#     expect_bytes(interrupted.txt "BOOK 1\n3\n17\nAmal\n2\n23\nBen\n1\n38\nAdam\n")
    expect_bytes(interrupted.txt "BOOK 1\n3\n17\nAtom\n2\n23\nBin\n1\n38\nAdam\n")
#     expect_bytes(recovered.txt "BOOK 1\n3\n17\nAmal\n2\n23\nBen\n1\n38\nAdam\n2\nEND\n")
    expect_bytes(recovered.txt "BOOK 1\n3\n17\nAtom\n2\n23\nBin\n1\n38\nAdam\n2\nEND\n")
elseif(CHAPTER STREQUAL "revision")
#     set(original "BOOK 1\n3\n17\nAdam\n2\n23\nBen\n1\n38\nAdam\n2\nEND\n")
    set(original "BOOK 1\n3\n17\nAdam\n2\n23\nBin\n1\n38\nAdam\n2\nEND\n")
#     set(revision "BOOK 1\n3\n17\nAdam\n2\n23\nBen\n1\n38\nAdam\n4\nEND\n")
    set(revision "BOOK 1\n3\n17\nAdam\n2\n23\nBin\n1\n38\nAdam\n4\nEND\n")
    expect_run(revise-orders 0
#         "Saved original.txt\n17  Adam  2\n23  Ben  1\n38  Adam  2")
        "Saved original.txt\n17  Adam  2\n23  Bin  1\n38  Adam  2")
    expect_bytes(original.txt "${original}")
    expect_run(revise-orders 1 "Could not save a new original.txt")
    expect_run(revise-draft 0
        "Saved: 2\nDraft: 4")
    expect_run(revise-agree 0
        "Read the order again\nDraft entries: 0")
    expect_run(revise-limits 0
        "0  outside limit\n1  preview\n2  already recorded\n5  preview\n6  outside limit")
    expect_run(revise-show 0
        "Order  Old  New\n   17    2    2\n   23    1    1\n   38    2    4\nChanged: 1")
    expect_run(revise-save 0
        "38 Adam: 2 to 4\nPreview only")
    expect_run(revise-save 1 "38 Adam: 2 to 4\nUse save to confirm" safe)
    expect_run(revise-save 1 "38 Adam: 2 to 4\nUse save to confirm" save extra)
    if(EXISTS "${work}/revised.txt" OR IS_SYMLINK "${work}/revised.txt")
        message(FATAL_ERROR "Preview or unrecognised arguments created a file.")
    endif()
    expect_run(revise-reopen 1 "Cannot read the revision")
    expect_bytes(original.txt "${original}")
    expect_run(revise-save 0 "38 Adam: 2 to 4\nChecked revised.txt" save)
    expect_bytes(revised.txt "${revision}")
    expect_run(revise-reopen 0
        "17: 2\n38: 4\nChecked 3 entries")
    expect_run(revise-repeat 0
        "Old slip: review\nCurrent slip: no change\nDraft still agrees with the file")
    expect_run(revise-save 1 "38 Adam: 2 to 4\nCould not save a new revised.txt" save)
    expect_bytes(original.txt "${original}")
    expect_bytes(revised.txt "${revision}")
else()
    message(FATAL_ERROR "Unknown receipt exercise")
endif()
if(EXISTS "${work}/unused.txt")
    message(FATAL_ERROR "A refused operation created an unexpected file.")
endif()
