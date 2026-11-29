#-----------------------------------------------------------------------------
# Umicom Bits2Banking
# File: tools/written-course-catalogue/check-fixtures.cmake
#
# PURPOSE:
#   Exercise the catalogue executable against small isolated publication cases.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
#-----------------------------------------------------------------------------

cmake_minimum_required(VERSION 3.22)
if(NOT DEFINED CATALOGUE_TOOL OR NOT DEFINED FIXTURE_ROOT)
    message(FATAL_ERROR "CTest must supply the catalogue executable and a build directory.")
endif()
string(RANDOM LENGTH 16 ALPHABET 0123456789abcdef _suffix)
set(_root "${FIXTURE_ROOT}/catalogue-fixtures-${_suffix}")
set(_content "${_root}/content")
set(_catalogue "${_content}/start/written-courses.md")
set(_records "${_root}/records.tsv")
set(_inventory "${_root}/inventory.txt")
file(MAKE_DIRECTORY "${_content}/start" "${_content}/lessons/begin"
    "${_content}/lessons/11-maths-for-ai")
file(WRITE "${_content}/lessons/begin/01-hello.md" "# A first program\n")
file(WRITE "${_content}/lessons/11-maths-for-ai/01-numbers.md" "# Numbers\n")
file(WRITE "${_content}/lessons/11-maths-for-ai/02-ratios.md" "# Ratios\n")
file(WRITE "${_records}" "# Maths course\nunit\ttitle\tmanuscript\n1\tRead a number\t01-numbers.md\n2\tCompare ratios\t02-ratios.md\n")
file(WRITE "${_inventory}" "01-numbers.md\n02-ratios.md\n")

set(_first "1. [A first program](../lessons/begin/01-hello.md)")
set(_numbers "1. [Read a number](../lessons/11-maths-for-ai/01-numbers.md)")
set(_ratios "2. [Compare ratios](../lessons/11-maths-for-ai/02-ratios.md)")
set(_expected "${_numbers}\n${_ratios}\n")
string(REPEAT "Historical lesson body. " 200 _preserved)
set(_valid "# Written courses\n${_first}\n\n### Mathematics for AI\n${_expected}<!-- Former catalogue\n${_preserved}\n-->\n")

function(run_check name text diagnostic)
    file(WRITE "${_catalogue}" "${text}")
    execute_process(COMMAND "${CATALOGUE_TOOL}" --check
        "${_content}" "${_records}" "${_inventory}"
        RESULT_VARIABLE _result OUTPUT_VARIABLE _stdout ERROR_VARIABLE _stderr)
    if(diagnostic STREQUAL "")
        if(NOT _result STREQUAL "0" OR NOT _stdout MATCHES "Checked 3 written lesson links and 2 maths units")
            message(FATAL_ERROR "${name}: expected the complete catalogue to pass.\n${_stdout}\n${_stderr}")
        endif()
    elseif(_result STREQUAL "0" OR NOT _stderr MATCHES "${diagnostic}")
        message(FATAL_ERROR "${name}: expected ${diagnostic}.\n${_stdout}\n${_stderr}")
    endif()
endfunction()

run_check("valid with long historical comment" "${_valid}" "")
string(REPLACE "${_preserved}\n-->" "${_preserved} -->" _same_line "${_valid}")
run_check("archived closing marker beyond the active buffer" "${_same_line}" "")
string(REPLACE "\n" "\r\n" _crlf "${_valid}")
run_check("Windows line endings" "${_crlf}" "")

string(REPEAT "A lesson body " 34 _long)
string(REPLACE "A first program](" "${_long}](" _bad "${_valid}")
run_check("body copied into title" "${_bad}" "expected one short lesson title")
string(REPLACE "A first program](" "Study route Editable Markdown](" _bad "${_valid}")
run_check("short navigation text in a label" "${_bad}" "expected one short lesson title")
string(REPLACE "${_ratios}" "3. [Compare ratios](../lessons/11-maths-for-ai/02-ratios.md)" _bad "${_valid}")
run_check("skipped list number" "${_bad}" "lesson numbers must be consecutive")
string(REPLACE "${_numbers}" "1. [Read a number](../lessons/11-maths-for-ai/02-ratios.md)" _bad "${_valid}")
run_check("maths route out of order" "${_bad}" "maths row differs from the ordered record")
string(REPLACE "Compare ratios" "Old title" _bad "${_valid}")
run_check("outdated visible title" "${_bad}" "maths row differs from the ordered record")
string(REPLACE "${_ratios}\n" "" _bad "${_valid}")
run_check("last maths unit omitted" "${_bad}" "catalogue omits required maths units")
string(REPLACE "begin/01-hello.md" "begin/absent.md" _bad "${_valid}")
run_check("missing active target" "${_bad}" "missing or empty manuscript")
string(REPLACE "begin/01-hello.md" "begin/../01-hello.md" _bad "${_valid}")
run_check("dot segment in target" "${_bad}" "expected one short lesson title")
string(REPLACE "-->\n" "" _bad "${_valid}")
run_check("unclosed old catalogue" "${_bad}" "could not read the complete active catalogue")
string(REPLACE "-->\n" "--> extra text\n" _bad "${_valid}")
run_check("text after a closing comment" "${_bad}" "invalid comment boundary")

file(APPEND "${_inventory}" "03-added.md\n")
run_check("new manuscript missing from the records" "${_valid}" "maths records and manuscript inventory differ")
file(WRITE "${_inventory}" "01-numbers.md\n02-ratios.md\n")
execute_process(COMMAND "${CATALOGUE_TOOL}" --emit-maths
    "${_content}" "${_records}" "${_inventory}"
    RESULT_VARIABLE _result OUTPUT_VARIABLE _actual ERROR_VARIABLE _stderr)
string(REPLACE "\r\n" "\n" _actual "${_actual}")
if(NOT _result STREQUAL "0" OR NOT _actual STREQUAL _expected)
    message(FATAL_ERROR "Expected the generated maths list to match both authored labels.\n${_actual}\n${_stderr}")
endif()
