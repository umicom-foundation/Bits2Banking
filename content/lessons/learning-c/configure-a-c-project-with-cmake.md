<!--
Umicom Bits2Banking
File: content/lessons/learning-c/configure-a-c-project-with-cmake.md

PURPOSE:
Configure and build the two C report sources using a separate CMake build folder.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Configure a C project with CMake

CMake reads a project description and writes instructions for another
build tool. Here that tool is Ninja. Use the same pending-check calculation
from the Make exercise and keep the generated files in a separate folder.

## 1. Prepare all four files

In your practice folder, save the following. The C example is the same
project you used with Make.

**main.c:**

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/report_build/main.c
 *
 * PURPOSE:
 *   Demonstrate the complete native check-report project.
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

#include "report.h"

int main(void)
{
    unsigned pending;
    if (!report_remaining(8U, 5U, &pending)) {
        fputs("The report counts do not fit.\n", stderr);
        return EXIT_FAILURE;
    }

    printf("Pending checks: %u\n", pending);
    return EXIT_SUCCESS;
}
```

**report.h:**

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/report_build/report.h
 *
 * PURPOSE:
 *   Demonstrate the complete native check-report project.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef LEARNING_C_REPORT_H
#define LEARNING_C_REPORT_H

/* Publish the count only when the completed count fits the plan. */
int report_remaining(unsigned planned, unsigned complete, unsigned *out);

#endif
```

**report.c:**

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/report_build/report.c
 *
 * PURPOSE:
 *   Demonstrate the complete native check-report project.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stddef.h>

#include "report.h"

int report_remaining(unsigned planned, unsigned complete, unsigned *out)
{
    if (out == NULL || complete > planned) {
        return 0;
    }

    *out = planned - complete;
    return 1;
}
```

**CMakeLists.txt:**

```cmake
# Umicom Bits2Banking
# File: labs/native/first-c-programs/course-outline/report_build/CMakeLists.txt
#
# PURPOSE:
#   Demonstrate the complete native check-report project.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT

cmake_minimum_required(VERSION 3.24)
project(CheckReport LANGUAGES C)

add_executable(check_report main.c report.c)
set_target_properties(check_report PROPERTIES
    C_STANDARD 23
    C_STANDARD_REQUIRED YES
    C_EXTENSIONS NO
)
```

`add_executable` names the output and lists both C source files. The
properties request C23 and turn off compiler extensions for this target.
CMake creates Ninja's instructions during **configuration**. Ninja reads
them and invokes GCC when you build.

## 2. Configure, build and run

Check `cmake --version` and `ninja --version`. Run the following commands
from the folder with `CMakeLists.txt`, one line at a time.

PowerShell:

```powershell
cmake -S . -B build-cmake -G Ninja -DCMAKE_C_COMPILER=gcc
cmake --build build-cmake
.\build-cmake\check_report.exe
```

Bash:

```bash
cmake -S . -B build-cmake -G Ninja -DCMAKE_C_COMPILER=gcc-14
cmake --build build-cmake
./build-cmake/check_report
```

Expected terminal output from the program (mock-up):

```text
Pending checks: 3
```

`-S .` selects the current folder as the source. `-B build-cmake` keeps
the generated files in their own directory. If CMake cannot find the
compiler, check the setup for your shell. If an old build directory
contains a different compiler choice, choose a new build directory for
this exercise.

## Find the executable CMake built

If you also used Make, the project folder may contain two programs with almost the same name. One of them can be left over from an earlier exercise.

1. Find `-B build-cmake` in the first command. It names the folder for the generated build files.
2. Change only the complete count in `main.c` to `7U`. Save and run `cmake --build build-cmake`.
3. Start the executable inside `build-cmake` using the command for your platform.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>Folder view · file locations</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">main.c
report.c
report.h
CMakeLists.txt
build-cmake/
    check_report.exe   Windows
    check_report       Linux</pre></figure>

Your platform normally produces one of those two executable names. The calculation now gives one pending check.

### Try it yourself

If the terminal still prints three, where would you look first?

<details markdown="1">
<summary>Check your answer</summary>

Check the path of the program you launched. Then check that the build finished and the file you edited belongs to the source directory passed to CMake. Restore `5U` for the library exercises.

</details>

## Exercise and explanation

Change the completed count to four and build again with
`cmake --build build-cmake`. Launch the executable from the build folder.
It prints four pending checks. Keep the CMake file as it is because
the source filenames and target are still the same.

<details><summary>Compare the same operation in other languages</summary>

These examples show the part of the program that makes the decision or calculation. In the x86-64 System V example, the function returns the result in `eax`. The Umicom C examples return it from `main`.

**Pseudocode:**

```text
pending = 8 - 5
```

**C:**

```c
unsigned pending = 8U - 5U;
```

**Java:**

```java
int pending = 8 - 5;
```

**Umicom C:**

```c
int main(void) { return 8 - 5; }
```

**Python:**

```python
pending = 8 - 5
```

**x86-64 Assembly (GNU syntax):**

```asm
.text
.globl compare_result
compare_result:
    movl $8, %eax
    subl $5, %eax
    ret
```

Result: 3. Changing the build tool leaves the calculation the same.

</details>

[Previous · Build a C program with Make](build-a-c-program-with-make.md) · [Course contents](index.md) · [Next · Link to a static C library](link-to-a-static-c-library.md)
