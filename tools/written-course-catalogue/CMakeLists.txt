#-----------------------------------------------------------------------------
# Umicom Bits2Banking
# File: tools/written-course-catalogue/CMakeLists.txt
#
# PURPOSE:
#   Build the native written catalogue check and register its fixtures.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
#-----------------------------------------------------------------------------

cmake_minimum_required(VERSION 3.22)
if(CMAKE_SOURCE_DIR STREQUAL CMAKE_CURRENT_SOURCE_DIR)
    project(Bits2BankingWrittenCatalogue LANGUAGES C)
    include(CTest)
endif()

get_filename_component(_btb_catalogue_root "${CMAKE_CURRENT_SOURCE_DIR}/../.." ABSOLUTE)
set(_btb_catalogue_content "${_btb_catalogue_root}/content")
set(_btb_maths_dir "${_btb_catalogue_content}/lessons/11-maths-for-ai")
set(_btb_maths_records "${_btb_catalogue_root}/knowledge/registries/maths-written-order.tsv")
set(_btb_maths_inventory "${CMAKE_CURRENT_BINARY_DIR}/maths-manuscripts.txt")

# Discover the actual manuscripts independently of the displayed list. A
# natural numeric sort places unit 11 before unit 100.
file(GLOB _btb_maths_manuscripts LIST_DIRECTORIES false CONFIGURE_DEPENDS
    RELATIVE "${_btb_maths_dir}" "${_btb_maths_dir}/[0-9]*.md")
list(SORT _btb_maths_manuscripts COMPARE NATURAL)
list(JOIN _btb_maths_manuscripts "\n" _btb_maths_lines)
file(GENERATE OUTPUT "${_btb_maths_inventory}" CONTENT "${_btb_maths_lines}\n")

add_executable(btb-written-catalogue catalogue.c)
set_target_properties(btb-written-catalogue PROPERTIES
    C_STANDARD 23 C_STANDARD_REQUIRED YES C_EXTENSIONS NO)
if(MSVC)
    target_compile_definitions(btb-written-catalogue PRIVATE _CRT_SECURE_NO_WARNINGS)
    target_compile_options(btb-written-catalogue PRIVATE /W4 /WX)
else()
    target_compile_options(btb-written-catalogue PRIVATE
        -Wall -Wextra -Wpedantic -Wconversion -Wshadow -Werror)
endif()

if(BUILD_TESTING)
    add_test(NAME btb.education.written_catalogue
        COMMAND btb-written-catalogue --check
            "${_btb_catalogue_content}" "${_btb_maths_records}" "${_btb_maths_inventory}")
    add_test(NAME btb.education.written_catalogue_fixtures
        COMMAND "${CMAKE_COMMAND}"
            "-DCATALOGUE_TOOL=$<TARGET_FILE:btb-written-catalogue>"
            "-DFIXTURE_ROOT=${CMAKE_CURRENT_BINARY_DIR}"
            -P "${CMAKE_CURRENT_SOURCE_DIR}/check-fixtures.cmake")
    set_tests_properties(btb.education.written_catalogue btb.education.written_catalogue_fixtures
        PROPERTIES TIMEOUT 60 LABELS "education;catalogue")
endif()
