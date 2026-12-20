#-----------------------------------------------------------------------------
# Umicom Bits2Banking
# File: tests/content_integrity/check_course_edition_recovery.cmake
#
# PURPOSE:
#   Verify that a matching web lesson cannot hide a stale or missing manuscript.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
#-----------------------------------------------------------------------------
cmake_minimum_required(VERSION 3.22)

# Work only below the owner's CTest output directory. Use a separate tiny
# catalogue for each invocation so no published material is ever rewritten.
if(NOT DEFINED WORK OR NOT IS_ABSOLUTE "${WORK}" OR NOT IS_DIRECTORY "${WORK}")
    message(FATAL_ERROR "Pass the existing CTest binary directory in WORK.")
endif()
string(RANDOM LENGTH 14 ALPHABET "0123456789abcdef" token)
set(root "${WORK}/course-pair-${token}")
if(EXISTS "${root}" OR IS_SYMLINK "${root}")
    message(FATAL_ERROR "Expected a fresh course fixture directory.")
endif()
file(MAKE_DIRECTORY "${root}/learning-packs" "${root}/content")
set(listing "${root}/learning-packs/receipts.json")
set(web "${root}/content/total.html")
set(source "${root}/content/total.md")
set(lesson "Opening balance 250 cents. Add 25 cents. Total 275 cents.\n")
# Keep the known text independent of the host line ending used for file writes.
string(STRIP "${lesson}" lesson)
string(SHA256 manuscript_hash "${lesson}")
file(WRITE "${web}" "<p>${lesson}</p>")
file(SHA256 "${web}" web_hash)
# The first file is correct throughout. Only checking the web page would
# incorrectly approve both of the incomplete deliveries below.
file(WRITE "${listing}"
    "{\"schema\":\"umicom.learning.pack\",\"resources\":["
    "{\"path\":\"content/total.html\",\"sha256\":\"${web_hash}\"},"
    "{\"path\":\"content/total.md\",\"sha256\":\"${manuscript_hash}\"}]}\n")
file(SHA256 "${listing}" pack_hash)

function(review_edition expected)
    execute_process(COMMAND "${CMAKE_COMMAND}" "-DREPOSITORY_ROOT=${root}"
        -P "${CMAKE_CURRENT_LIST_DIR}/check_learning_pack_resources.cmake"
        RESULT_VARIABLE code OUTPUT_VARIABLE report ERROR_VARIABLE error)
    if(expected STREQUAL "complete")
        if(NOT "${code}" STREQUAL "0" OR NOT report MATCHES "Verified 2 resource entries")
            message(FATAL_ERROR "A repaired pair must pass. ${report}${error}")
        endif()
    else()
        # A launch or parsing error is not a successful rejection.
        if(NOT "${code}" MATCHES "^[1-9][0-9]*$" OR
           NOT report MATCHES "${expected} resource in receipts[.]json at content/total[.]md")
            message(FATAL_ERROR "Expected ${expected} for the manuscript. ${report}${error}")
        endif()
        if(expected STREQUAL "Changed" AND (NOT report MATCHES "${manuscript_hash}" OR
           NOT report MATCHES "${previous_hash}"))
            message(FATAL_ERROR "The report must identify both editions.")
        endif()
    endif()
    file(SHA256 "${listing}" after)
    file(SHA256 "${web}" page_after)
    if(NOT after STREQUAL pack_hash OR NOT page_after STREQUAL web_hash)
        message(FATAL_ERROR "Inspection must leave the list and HTML unchanged.")
    endif()
endfunction()

# Replay the actual order of repair. Adding the wrong edition is different
# from restoring the bytes that the paired resource entry describes.
review_edition(Missing)
file(WRITE "${source}" "Opening balance 250 cents.\n")
file(SHA256 "${source}" previous_hash)
review_edition(Changed)
file(SHA256 "${source}" after)
if(NOT after STREQUAL previous_hash)
    message(FATAL_ERROR "Checking a stale lesson must not rewrite it.")
endif()
file(WRITE "${source}" "${lesson}")
review_edition(complete)
