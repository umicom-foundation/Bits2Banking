#-----------------------------------------------------------------------------
# Umicom Bits2Banking
# File: tests/content_integrity/check_learning_pack_resources.cmake
#
# PURPOSE:
#   Check every offline course resource against the exact bytes in this tree.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
#-----------------------------------------------------------------------------
cmake_minimum_required(VERSION 3.22)
if(NOT DEFINED REPOSITORY_ROOT)
    get_filename_component(REPOSITORY_ROOT "${CMAKE_CURRENT_LIST_DIR}/../.." ABSOLUTE)
endif()

# A lesson path is repository data. Inspect only plain, relative paths and
# reject links in every component before opening any declared resource.
function(check_pack_path name)
    if(NOT "${name}" MATCHES "^[A-Za-z0-9_./-]+$" OR
       "${name}" MATCHES "(^|/)[.][.]?(/|$)|^/|//|/$")
        message(FATAL_ERROR "Invalid relative resource path in ${_pack_name} at entry ${_index}")
    endif()
    string(REPLACE "/" ";" parts "${name}")
    set(current "${REPOSITORY_ROOT}")
    foreach(part IN LISTS parts)
        string(APPEND current "/${part}")
        if(IS_SYMLINK "${current}")
            message(FATAL_ERROR "Linked resource in ${_pack_name} at ${name}")
        endif()
    endforeach()
endfunction()

# Discover the same top-level JSON files as the independent catalogue
# regression. The Studio collection has its own metadata and separate check.
set(_folder "${REPOSITORY_ROOT}/learning-packs")
if(NOT IS_DIRECTORY "${_folder}" OR IS_SYMLINK "${_folder}")
    message(FATAL_ERROR "Choose the repository containing the learning-packs directory.")
endif()
file(GLOB _packs LIST_DIRECTORIES false "${_folder}/*.json")
list(LENGTH _packs _count)
if(_count LESS 1)
    message(FATAL_ERROR "No learning packs were found.")
endif()
set(_checked 0)
set(_errors 0)
set(_missing 0)
set(_changed 0)
set(_affected 0)
foreach(_file IN LISTS _packs)
    get_filename_component(_pack_name "${_file}" NAME)
    if(IS_SYMLINK "${_file}")
        message(FATAL_ERROR "Linked manifest at ${_pack_name}")
    endif()
    file(READ "${_file}" _pack)
    string(JSON _schema GET "${_pack}" schema)
    string(JSON _type TYPE "${_pack}" resources)
    string(JSON _length LENGTH "${_pack}" resources)
    if(NOT _schema STREQUAL "umicom.learning.pack" OR NOT _type STREQUAL "ARRAY" OR
       _length LESS 1 OR _length GREATER 256)
        message(FATAL_ERROR "Check the schema and resource count in ${_pack_name}.")
    endif()
    # Count each affected course once even if it references several
    # unavailable lessons. Repeated resources still count as entries.
    set(_before_pack "${_errors}")
    math(EXPR _last "${_length}-1")
    foreach(_index RANGE 0 ${_last})
        string(JSON _item GET "${_pack}" resources ${_index})
        string(JSON _path GET "${_item}" path)
        string(JSON _expected GET "${_item}" sha256)
        check_pack_path("${_path}")
        set(_resource "${REPOSITORY_ROOT}/${_path}")
        # Hash raw bytes. A missing file and a different edition require
        # different repairs. Neither condition can authorise a digest update.
        if(NOT EXISTS "${_resource}" OR IS_DIRECTORY "${_resource}")
            message(STATUS "Missing resource in ${_pack_name} at ${_path}")
            math(EXPR _missing "${_missing}+1")
            math(EXPR _errors "${_errors}+1")
        else()
            file(SHA256 "${_resource}" _actual)
            if(NOT "${_actual}" STREQUAL "${_expected}")
                math(EXPR _changed "${_changed}+1")
                message(STATUS "Changed resource in ${_pack_name} at ${_path}\n  Recorded ${_expected}\n  Actual   ${_actual}")
                math(EXPR _errors "${_errors}+1")
            endif()
        endif()
        math(EXPR _checked "${_checked}+1")
    endforeach()
    if(_errors GREATER _before_pack)
        math(EXPR _affected "${_affected}+1")
    endif()
endforeach()

if(_errors GREATER 0)
    message(STATUS "Affected packs ${_affected} of ${_count}. Missing entries ${_missing}. Changed entries ${_changed}.")
    if(_missing GREATER 0)
        message(STATUS "Restore missing resources from the matching course edition.")
    endif()
    if(_changed GREATER 0)
        message(STATUS "Review the named files and their learning-packs JSON together. Even a line ending changes the digest.")
    endif()
    message(FATAL_ERROR "${_errors} of ${_checked} resource entries differ. Compare the lesson and its manifest before rebuilding.")
endif()
message(STATUS "Verified ${_checked} resource entries across ${_count} learning packs.")
