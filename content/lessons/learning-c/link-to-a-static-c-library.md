<!--
Umicom Bits2Banking
File: content/lessons/learning-c/link-to-a-static-c-library.md

PURPOSE:
Link a caller against an archive containing the report function.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Link to a static C library

A **static library** groups compiled objects in an archive. The linker
can use those objects when creating a program. Put the report function
into a library, then build the caller from its own source.

## 1. Prepare the caller, declaration and implementation

Save these three files in a practice folder. You can reuse the files from
the Make and CMake lessons.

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

## 2. Create the archive and link the program

In PowerShell:

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic -c report.c -o report_static.o
ar rcs libcheckreport.a report_static.o
ar t libcheckreport.a
gcc -std=c23 -Wall -Wextra -Wpedantic main.c ./libcheckreport.a -o check_report_static.exe
.\check_report_static.exe
```

In Bash:

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic -c report.c -o report_static.o
ar rcs libcheckreport.a report_static.o
ar t libcheckreport.a
gcc-14 -std=c23 -Wall -Wextra -Wpedantic main.c ./libcheckreport.a -o check_report_static
./check_report_static
```

`-c` makes an object without linking an executable. `ar rcs` adds or
replaces that object, creates the archive if needed, and writes a
symbol index. `ar t` lists the archive members. The final GCC command
compiles `main.c` and links it to the archive. Put the archive after
the code that needs it.

Expected output from `ar t` and the executable (mock-up):

```text
report_static.o
Pending checks: 3
```

The linked program does not reopen your `libcheckreport.a` archive at
launch. Other runtime dependencies, such as the platform's C library,
can still be shared.

## Inspect what went into the archive

The compiler, archiver and linker each produce a different file. You can check the middle step without executing the program.

1. Type `ar t libcheckreport.a`. The letter `t` requests a list of archive members.
2. Find `report_static.o`. Open `main.c` in the editor and locate the call to `report_remaining`.
3. Compare the listing with the last link command. Notice which input contains `main`.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>Terminal · archive contents</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">ar t libcheckreport.a
report_static.o</pre></figure>

The archive supplies the compiled calculation. The final compiler command also reads `main.c` to supply the caller. A header alone would not supply the calculation.

### Try it yourself

If you change the calculation, is replacing the archive enough to change the program you already built?

<details markdown="1">
<summary>Check your answer</summary>

No. Recompile `report.c`, update the archive and link the executable again. The original executable contains the implementation selected during its own link.

</details>

## Exercise and explanation

Why do we still include `report.h`? The compiler needs the declaration
when it reads `main.c`. The linker uses the archive afterward to find
the implementation. If the linker cannot find `report_remaining`,
check that the archive includes the right object and appears in
the link command.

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

Result: 3. The complete project supplies the C implementation through a static archive.

</details>

[Previous · Configure a C project with CMake](configure-a-c-project-with-cmake.md) · [Course contents](index.md) · [Next · Load a shared C library](load-a-shared-c-library.md)
