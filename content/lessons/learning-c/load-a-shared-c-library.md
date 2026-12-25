<!--
Umicom Bits2Banking
File: content/lessons/learning-c/load-a-shared-c-library.md

PURPOSE:
Build and run the report against a companion DLL or shared object.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Load a shared C library

A **shared library** keeps its compiled code in a separate file that
the operating system loads for the executable. The report still
calculates the same pending count. This time keep the executable
and its own library together in a practice folder.

## 1. Prepare the same three source files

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

## 2. Build for your platform

Run the Windows commands in PowerShell with MSYS2 UCRT64 GCC. Keep the DLL alongside
the executable. The command asks the linker for an import library,
which tells it which DLL will supply the function at runtime.

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic -shared report.c -o checkreport.dll '-Wl,--out-implib,libcheckreport.dll.a,--export-all-symbols'
gcc -std=c23 -Wall -Wextra -Wpedantic main.c ./libcheckreport.dll.a -o check_report_shared.exe
.\check_report_shared.exe
```

On the Linux course route with Bash, `-fPIC` produces code that can be
loaded at different addresses. In the final command `$ORIGIN` is
recorded for the loader, which interprets it as the directory
containing the executable. Keep the single quotes so Bash passes
the token unchanged.

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic -fPIC -c report.c -o report_shared.o
gcc-14 -shared report_shared.o -o libcheckreport.so
gcc-14 -std=c23 -Wall -Wextra -Wpedantic main.c -L. -lcheckreport '-Wl,-rpath,$ORIGIN' -o check_report_shared
./check_report_shared
```

Expected terminal output (mock-up):

```text
Pending checks: 3
```

Keep the library built for this exercise beside the executable. If
the program cannot load the library, first check the filename, placement
and whether both files were made for the same target. If the failure
comes from the linker instead, check the link command and import library
or shared object before trying to launch.

## Tell the linker file from the runtime file

The Windows command creates two files with similar names. Only one contains the instructions the application loads when it runs.

1. In PowerShell use `Get-ChildItem -Name *checkreport*`. On Linux use `ls -l libcheckreport.so`.
2. Find the filename mentioned when linking the caller. Compare that name with the output of the command that created the shared library.
3. Start the program from the practice folder and compare the result with the static version.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>Build folder · two platforms</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">Windows    libcheckreport.dll.a    link input
           checkreport.dll         loaded code
Linux      libcheckreport.so       both roles here</pre></figure>

The import library helps the Windows linker resolve names. On Linux the example sets a search path relative to the executable with `$ORIGIN`.

### Try it yourself

What would happen if you copied the Windows executable and only the file ending in `.dll.a` to an otherwise empty folder?

<details markdown="1">
<summary>Check your answer</summary>

The import library cannot replace the DLL. If Windows cannot find another matching DLL, the program cannot start. Use the DLL created by the same practice build.

</details>

## Exercise and explanation

Copy only the executable to a new empty practice folder and try it
from there. It can report a missing library if it cannot find another
copy. Copy the matching library you built into the same folder and
try again. The library is needed at launch because the executable
does not contain the report function's implementation.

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

Result: 3. The complete project supplies the function through a separate library.

</details>

<!-- Earlier navigation retained. The library comparison lab now sits between these lessons.
[Previous · Link to a static C library](link-to-a-static-c-library.md) · [Course contents](index.md) · [Next · Give a type a name with typedef](give-a-type-a-name-with-typedef.md)
-->
[Previous · Link to a static C library](link-to-a-static-c-library.md) · [Course contents](index.md) · [Next · Test static and shared C libraries](test-static-and-shared-c-libraries.md)
