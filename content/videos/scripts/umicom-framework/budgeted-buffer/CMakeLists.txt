# Umicom Bits2Banking
# File: content/videos/scripts/umicom-framework/budgeted-buffer/CMakeLists.txt
#
# PURPOSE:
#   Build each saved example with the installed Framework base component.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT

cmake_minimum_required(VERSION 3.24)
project(BufferWorkshop LANGUAGES C)
set(CMAKE_C_STANDARD 23)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)

if(NOT IS_ABSOLUTE "${SDK}" OR NOT IS_DIRECTORY "${SDK}")
    message(FATAL_ERROR "Supply the absolute path to the installed SDK")
endif()
find_package(UmicomFramework CONFIG REQUIRED COMPONENTS base
    PATHS "${SDK}" NO_DEFAULT_PATH NO_CMAKE_FIND_ROOT_PATH)
file(REAL_PATH "${SDK}" prefix)
file(REAL_PATH "${UmicomFramework_CONFIG}" config)
cmake_path(IS_PREFIX prefix "${config}" NORMALIZE inside)
if(NOT inside)
    message(FATAL_ERROR "Use a fresh build directory for the selected SDK")
endif()
umicom_require_sdk_environment(2)
umicom_require_installed_sdk_layout("${SDK}" headers Umicom::base)

# Each exercise can be built independently in its own directory.
# The original list covered byte limits. Include the two independent block-limit examples
# while retaining the same per-folder check for all six targets.
# foreach(example IN ITEMS measure refusal shrink release)
# Register the resize exercise when its source is present in this folder.
# Earlier list retained to identify the original six standalone targets.
# foreach(example IN ITEMS measure refusal shrink release blocks reuse)
# The zero-size example shares the SDK target and remains independently buildable.
# The earlier seven-target list is retained to show which exercises preceded it.
# foreach(example IN ITEMS measure refusal shrink release blocks reuse slot)
# Build the retry example independently so its two capacity outcomes can be compared.
# The earlier eight-target list is retained to show which exercises preceded it.
# foreach(example IN ITEMS measure refusal shrink release blocks reuse slot invalid)
foreach(example IN ITEMS measure refusal shrink release blocks reuse slot invalid retry)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/${example}.c")
        add_executable(${example} ${example}.c)
        target_link_libraries(${example} PRIVATE Umicom::base)
    endif()
endforeach()
