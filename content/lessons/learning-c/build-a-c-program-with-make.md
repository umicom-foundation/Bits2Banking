<!--
Umicom Bits2Banking
File: content/lessons/learning-c/build-a-c-program-with-make.md

PURPOSE:
Use the same report entry point with separately compiled C source.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Build a C program with Make

A small test report has eight planned checks and five completed checks.
The expected result is three pending. This time, put the calculation
and the terminal output into two C files. Make will build the program
and work out which files it needs to rebuild after a change.

## 1. Put the files together

Make a practice folder named `report-build`. Use the [C tool setup](foundations/01-set-up-the-c-tools.md)
if you do not have GCC yet.

On Windows with MSYS2, open **MSYS2 UCRT64** and install GNU Make with
`pacman -S --needed mingw-w64-ucrt-x86_64-make`. Then return to PowerShell
with the UCRT64 compiler folder on your path and check
`mingw32-make --version`. On Ubuntu, use `sudo apt install make` if
`make --version` does not work.

These are the editor and terminal screenshots from the average exercise.
Open this practice folder and save the report files under the names below.

![Author's terminal screenshot showing the code command in the earlier average exercise](../../assets/screenshots/c-average-open-command.png)

![Author's editor screenshot showing the filename tab before entering code](../../assets/screenshots/c-average-empty-editor.png)

## 2. Save the complete C project

The header declares the function. The implementation checks the counts
and writes the result through `out`. The main file calls the function
and displays the result.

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

**Makefile:**

<!-- markdownlint-disable MD010 -->
```makefile
# Umicom Bits2Banking
# File: labs/native/first-c-programs/course-outline/report_build/Makefile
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

CC = gcc
CFLAGS = -std=c23 -Wall -Wextra -Wpedantic
EXEEXT ?=
program = check_report$(EXEEXT)

.PHONY: all
all: $(program)

$(program): main.o report.o
	$(CC) $(LDFLAGS) main.o report.o -o $@ $(LDLIBS)

main.o: main.c report.h
	$(CC) $(CPPFLAGS) $(CFLAGS) -c $< -o $@

report.o: report.c report.h
	$(CC) $(CPPFLAGS) $(CFLAGS) -c $< -o $@
```
<!-- markdownlint-enable MD010 -->

Make targets name files or actions. The files after the colon are
**prerequisites**. A recipe describes how to produce the target.
Start each recipe line with a real Tab. `$@` stands for the target and
`$<` is the first prerequisite. Both objects depend on the header.

## 3. Build and run

In PowerShell, run:

```powershell
mingw32-make CC=gcc EXEEXT=.exe
.\check_report.exe
```

In Bash with the Ubuntu toolchain:

```bash
make CC=gcc-14
./check_report
```

Expected terminal output after launching the executable (mock-up):

```text
Pending checks: 3
```

## Which files does Make need to rebuild?

Look at the part of each rule before the recipe. The name on the left is the file to build. The names after the colon are the files it depends on.

1. Run Make once with the command for your system. Wait for a successful build.
2. In `report.h` add a short comment above the declaration. Save the header.
3. Run the same Make command again. Look for both compiler commands and the final link command.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>Dependencies · report.h changed</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">report.h ─┬─ main.c   → main.o   ─┐
          └─ report.c → report.o ─┴─ check_report</pre></figure>

Both object files depend on the header. A saved change can make both out of date even when the new comment leaves the answer unchanged.

### Try it yourself

Run Make a third time without saving another change. Should it compile both files again?

<details markdown="1">
<summary>Check your answer</summary>

The existing targets should be current. If they keep rebuilding, check the target names and whether the editor is touching a prerequisite on each save.

</details>

## Exercise and explanation

Change `5U` to `6U` in `main.c`, save it and run Make again. It should
recompile `main.c` and relink the executable. The `report.o` file can
be reused because neither its source nor its header changed. The
new executable prints two pending checks. If Make reports a missing
separator, check the indentation of the recipe lines and save again.

<details><summary>Compare the same operation in other languages</summary>

These examples show the part of the program that makes the decision or calculation. In the x86-64 System V example, the function returns the result in `eax`. The Umicom C examples return it from `main`.

**Pseudocode:**

```text
pending = eight planned minus five complete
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

Result: 3 pending checks.

</details>

[Previous · Read a fixed record at an offset](read-a-fixed-record-at-an-offset.md) · [Course contents](index.md) · [Next · Configure a C project with CMake](configure-a-c-project-with-cmake.md)
