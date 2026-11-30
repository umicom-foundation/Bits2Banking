#-----------------------------------------------------------------------------
# Umicom Bits2Banking
# File: content/labs/finance/fx-settlement-readback/CMakeLists.txt
#
# PURPOSE:
#   Build the practice C23 readback against an installed Framework SDK.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
#-----------------------------------------------------------------------------
cmake_minimum_required(VERSION 3.25)
project(BitsFxSettlementReadback LANGUAGES C)
include(CTest)

find_package(UmicomFramework CONFIG REQUIRED COMPONENTS finance platform)
add_executable(fx-settlement-readback main.c readback.c expected.c)
set_target_properties(fx-settlement-readback PROPERTIES
    C_STANDARD 23 C_STANDARD_REQUIRED YES C_EXTENSIONS NO)
target_link_libraries(fx-settlement-readback PRIVATE Umicom::finance Umicom::platform)
if(MSVC)
    target_compile_options(fx-settlement-readback PRIVATE /W4)
else()
    target_compile_options(fx-settlement-readback PRIVATE -Wall -Wextra -Wpedantic -Wconversion -Wshadow -Werror)
endif()

if(BUILD_TESTING)
    foreach(case IN ITEMS matched amount-break stale-version repeated-direction wrong-scale date-break)
        add_test(NAME education.fx_readback.${case}
            COMMAND "${CMAKE_COMMAND}" "-DPROGRAM=$<TARGET_FILE:fx-settlement-readback>"
                "-DCASE=${case}" "-DFIXTURE=${CMAKE_CURRENT_SOURCE_DIR}/${case}.txt"
                -P "${CMAKE_CURRENT_SOURCE_DIR}/check_readback.cmake")
        set_tests_properties(education.fx_readback.${case} PROPERTIES TIMEOUT 15 LABELS "education;treasury")
    endforeach()
endif()
