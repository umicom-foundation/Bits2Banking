#-----------------------------------------------------------------------------
# Umicom Bits2Banking
# File: content/labs/native/message-size-library/CMakeLists.txt
#
# PURPOSE:
# Build one API as two libraries and register a test executable for each.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
#---------------------------------------------------------------------------

cmake_minimum_required(VERSION 3.26)
project(message_size_library LANGUAGES C)

set(CMAKE_C_STANDARD 23)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)
include(CTest)
include(GenerateExportHeader)

add_library(message_size_static STATIC message_size.c)
add_library(message_size_shared SHARED message_size.c)
set_target_properties(message_size_shared PROPERTIES C_VISIBILITY_PRESET hidden)

# A single generated header serves both variants. The static target passes
# its setting to callers so they do not import a function from a DLL.
generate_export_header(message_size_shared
    BASE_NAME MESSAGE_SIZE
    EXPORT_FILE_NAME "${CMAKE_CURRENT_BINARY_DIR}/message_size_export.h"
    STATIC_DEFINE MESSAGE_SIZE_STATIC_DEFINE
)
target_compile_definitions(message_size_static PUBLIC MESSAGE_SIZE_STATIC_DEFINE)

foreach(kind IN ITEMS static shared)
    set(library "message_size_${kind}")
    target_include_directories("${library}" PUBLIC
        "${CMAKE_CURRENT_SOURCE_DIR}"
        "${CMAKE_CURRENT_BINARY_DIR}"
    )
    if(BUILD_TESTING)
        set(check "message_size_${kind}_test")
        add_executable("${check}" test_message_size.c)
        target_link_libraries("${check}" PRIVATE "${library}")
        add_test(NAME "message_size.${kind}" COMMAND "${check}")
    endif()
endforeach()
