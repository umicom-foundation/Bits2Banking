<!--
Umicom Bits2Banking
File: content/lessons/learning-c/test-static-and-shared-c-libraries.md

PURPOSE:
Build and test both link types through the same C library interface.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Test static and shared C libraries

A messaging application can check the size of a payload before handing it to the next part of the system. Write that check once, build it into two kinds of library and test both through the same public function. This is a local exercise with a practice limit of 16 bytes.

## 1. Prepare the four files

Open a new folder in Umicom Studio or your preferred editor. Save the four files below in that folder. Use the exact filenames so CMake can find them.

- [message_size.h](../../labs/native/message-size-library/message_size.h)
- [message_size.c](../../labs/native/message-size-library/message_size.c)
- [test_message_size.c](../../labs/native/message-size-library/test_message_size.c)
- [CMakeLists.txt](../../labs/native/message-size-library/CMakeLists.txt)

The header tells a caller which function it can use. The implementation returns `true` for a nonempty payload that fits. The test uses values below, at and above the limit. It also checks an empty payload and a limit of zero.

## 2. Read the public header and its implementation

`MESSAGE_SIZE_EXPORT` is a macro provided by the header that CMake generates. It marks the function for the shared library when the platform needs it. The static build tells the same header to leave the marker out.

### message_size.h

~~~c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/message-size-library/message_size.h
 *
 * PURPOSE:
 * Declare the allowed payload size rule for either library build.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BITS2BANKING_MESSAGE_SIZE_H
#define BITS2BANKING_MESSAGE_SIZE_H

#include <stdbool.h>
#include <stddef.h>

#include "message_size_export.h"

/* For this practice interface, a payload must contain at least one byte. */
MESSAGE_SIZE_EXPORT bool message_size_allowed(size_t bytes, size_t limit);

#endif
~~~

### message_size.c

~~~c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/message-size-library/message_size.c
 *
 * PURPOSE:
 * Decide whether a payload fits the caller-provided size limit.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "message_size.h"

bool message_size_allowed(size_t bytes, size_t limit)
{
    return bytes > 0U && bytes <= limit;
}
~~~

## 3. Read the caller and build file

The caller includes only `message_size.h`. It asks the library to decide, then compares its decision with the expected answer. One executable links to the archive and the other links to the shared library.

### test_message_size.c

~~~c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/message-size-library/test_message_size.c
 *
 * PURPOSE:
 * Exercise the same public size rule through a static and a shared library.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>

#include "message_size.h"

static const struct SizeCase {
    const char *name;
    size_t bytes;
    size_t limit;
    bool expected;
} cases[] = {
    {"empty payload", 0U, 16U, false},
    {"one byte below limit", 15U, 16U, true},
    {"exactly at limit", 16U, 16U, true},
    {"one byte over limit", 17U, 16U, false},
    {"no capacity", 1U, 0U, false}
};

int main(void)
{
    const size_t count = sizeof cases / sizeof cases[0];
    for (size_t i = 0U; i < count; ++i) {
        if (message_size_allowed(cases[i].bytes, cases[i].limit) != cases[i].expected) {
            fprintf(stderr, "%s: unexpected decision for %zu bytes and a limit of %zu\n",
                cases[i].name, cases[i].bytes, cases[i].limit);
            return EXIT_FAILURE;
        }
    }
    printf("Checked %zu message sizes.\n", count);
    return EXIT_SUCCESS;
}
~~~

### CMakeLists.txt

~~~cmake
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
~~~

*How the same caller reaches each library.*

~~~text
test_message_size.c
  ├─ message_size_static_test → static archive
  └─ message_size_shared_test → shared library
~~~

## 4. Configure, build and run the checks

Open a terminal in the practice folder. You need CMake 3.26 or later, Ninja and a compiler that accepts C23. On Windows, use a terminal with UCRT64 GCC on its path. When the shell finds your tools, run the three commands below. They work in PowerShell and Bash.

~~~text
cmake -S . -B build -G Ninja -DBUILD_TESTING=ON
cmake --build build
ctest --test-dir build --output-on-failure --no-tests=error
~~~

*Terminal mock-up. Look for these two test names and two passes.*

~~~text
message_size.static   Passed
message_size.shared   Passed
2 tests passed
~~~

If `message_size_export.h` is missing, start with the configure command. CMake puts that header inside `build`, and the two targets tell the compiler where to look. If the shared test cannot find its library, rerun CTest from this build directory with the executable and library in their original locations.

## Make both library tests catch the same mistake

The public rule accepts a nonempty payload up to and including the limit. A 16-byte message is the important case here.

1. Run the original tests first. Locate the row labelled `exactly at limit`.
2. In a practice copy of `message_size.c`, change `bytes <= limit` to `bytes < limit`. Rebuild both targets.
3. Repeat the CTest command with failure output enabled. Compare the first differing case from each program.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>Test comparison · changed rule</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">Bytes    Expected    Static    Shared
   15    accept      accept    accept
   16    accept      reject    reject
   17    reject      reject    reject</pre></figure>

The same failure in both programs points you towards the shared rule. It does not prove that the two libraries were loaded correctly in every environment.

### Try it yourself

Restore the comparison and rebuild. What should the zero-byte case do?

<details markdown="1">
<summary>Check your answer</summary>

It still fails the size rule because `bytes > 0U` is false. Both tests should accept that rejection as the correct result.

</details>

## Check your understanding

In your practice copy, change the expected answer for `one byte over limit` to `true`. Rebuild and run just the shared case. You should see the name of the boundary that failed. Change the answer back to `false`, rebuild and run both cases again.

~~~text
cmake --build build
ctest --test-dir build -R '^message_size[.]shared$' --output-on-failure --no-tests=error
~~~

### Answer and explanation

The failing row passes 17 bytes with a limit of 16. The expression `bytes > 0U && bytes <= limit` therefore returns `false`. Changing the expected answer to `true` makes the test report `one byte over limit` and return failure; it does not change the library rule. Restore `false`, rebuild, and both link variants should pass the same five boundary cases.

[Previous · Load a shared C library](load-a-shared-c-library.md) · [Course contents](index.md) · [Next · Give a type a name with typedef](give-a-type-a-name-with-typedef.md)
