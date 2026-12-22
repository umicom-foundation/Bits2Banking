#-----------------------------------------------------------------------------
# Umicom Bits2Banking
# File: labs/native/visitor-checks/saved_books.cmake
#
# PURPOSE:
#   Build the exact receipt listings and give each chapter a private working folder.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
#-----------------------------------------------------------------------------

add_library(btb-visitor-saved STATIC
    "${examples}/slip_field.c" "${examples}/job_receipt.c"
    "${examples}/book_file.c" "${examples}/book_case.c"
    "${examples}/desk_files.c" "${examples}/paper_book.c")
target_compile_features(btb-visitor-saved PUBLIC c_std_17)
target_include_directories(btb-visitor-saved PUBLIC "${examples}")

# Keep related runs in one test so a selective or parallel run will
# always create its own inputs before any reader looks for them.
function(saved_chapter chapter)
    set(program_paths)
    foreach(program IN LISTS ARGN)
        set(target "btb-saved-${program}")
        add_executable("${target}" "${examples}/${program}.c")
        target_link_libraries("${target}" PRIVATE btb-visitor-saved)
        list(APPEND program_paths "-Dexe_${program}=$<TARGET_FILE:${target}>")
    endforeach()
    set(name "btb.education.visitor.saved.${chapter}")
    add_test(NAME "${name}" COMMAND "${CMAKE_COMMAND}"
        "-DCHAPTER=${chapter}" ${program_paths}
        -P "${CMAKE_CURRENT_SOURCE_DIR}/run_saved_books.cmake"
        WORKING_DIRECTORY "${CMAKE_CURRENT_BINARY_DIR}")
    set_tests_properties("${name}" PROPERTIES
        LABELS "education;visitor;saved-books" TIMEOUT 90)
endfunction()

saved_chapter(slip
    slip-create slip-open slip-bytes slip-exact
    slip-fields slip-digits slip-rebuild slip-ask)
saved_chapter(book
    book-plan book-save book-heading book-step
    book-load book-check book-add book-two)
saved_chapter(restore
    restore-empty restore-heading restore-cut restore-twice
    restore-name restore-lines restore-end restore-again)
saved_chapter(snapshot
    desk-begin desk-show desk-number desk-summary
    desk-backup desk-extend desk-changes desk-query)
saved_chapter(recovery
    recover-set recover-list recover-where recover-paper
    recover-count recover-pick recover-copy recover-close)

# This one needs no fixture files and can be selected on its own.
add_executable(btb-saved-field-limits test_saved_fields.c)
target_link_libraries(btb-saved-field-limits PRIVATE btb-visitor-saved)
add_test(NAME btb.education.visitor.saved.limits COMMAND btb-saved-field-limits)
set_tests_properties(btb.education.visitor.saved.limits PROPERTIES
    LABELS "education;visitor;saved-books" TIMEOUT 20)

# Keep the six original file checks selectable by their existing label.
# The amendment workshop reuses the same runner and order validation.
option(BTB_VISITOR_BOOK_CHANGES "Check previews and saved corrections"
    "${_visitor_practice_default}")
if(BTB_VISITOR_BOOK_CHANGES)
    target_sources(btb-visitor-saved PRIVATE "${examples}/saved_order_edit.c")
    saved_chapter(revision
        revise-orders revise-draft revise-agree revise-limits
        revise-show revise-save revise-reopen revise-repeat)
    add_executable(btb-saved-changes test_saved_changes.c)
    target_link_libraries(btb-saved-changes PRIVATE btb-visitor-saved)
    add_test(NAME btb.education.visitor.saved.changes COMMAND btb-saved-changes)
    set_tests_properties(btb.education.visitor.saved.revision
        btb.education.visitor.saved.changes PROPERTIES LABELS "education;visitor;order-changes")
    set_tests_properties(btb.education.visitor.saved.changes PROPERTIES TIMEOUT 20)
endif()
