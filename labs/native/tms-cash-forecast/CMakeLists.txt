# Umicom Bits2Banking
# File: labs/native/tms-cash-forecast/CMakeLists.txt
#
# PURPOSE:
#   Build the forecast report against the installed Framework finance component.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT

cmake_minimum_required(VERSION 3.28)
project(TmsCashForecast LANGUAGES C)

find_package(UmicomFramework CONFIG REQUIRED COMPONENTS finance
    NO_CMAKE_PACKAGE_REGISTRY NO_CMAKE_SYSTEM_PACKAGE_REGISTRY)

add_executable(tms-cash-forecast cash_forecast_report.c)
target_link_libraries(tms-cash-forecast PRIVATE Umicom::finance)
set_target_properties(tms-cash-forecast PROPERTIES
    C_STANDARD 23
    C_STANDARD_REQUIRED YES
    C_EXTENSIONS NO)
