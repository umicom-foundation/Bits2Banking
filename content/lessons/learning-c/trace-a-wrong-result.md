<!--
Umicom Bits2Banking
File: content/lessons/learning-c/trace-a-wrong-result.md

PURPOSE:
Demonstrate a repeatable wrong result for the introductory debugger exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Trace a wrong result in C

A test plan lists five checks. Three are pending, so two have been
completed. The sample below builds and prints a result, but the result
is wrong. Find the line that made it wrong before changing it.

## 1. State the expected result

Write down five planned, three pending and two completed. This independent
answer lets you check the program even when it reports a successful exit.

Save this deliberately incorrect example as `trace_batch.c`.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/trace_batch.c
 *
 * PURPOSE:
 *   Demonstrate a repeatable wrong result for the introductory debugger exercise.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static int completed_checks(int planned, int pending)
{
    /* This example deliberately demonstrates a wrong result.
     * The lesson traces the operands before correcting the operator. */
    int completed = planned + pending;
    return completed;
}

int main(void)
{
    int completed = completed_checks(5, 3);
    printf("Completed checks: %d\n", completed);
    return 0;
}
```

## 2. Build with warnings and debugger information

PowerShell:

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic -g -O0 trace_batch.c -o trace_batch.exe
.\trace_batch.exe
```

Bash:

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic -g -O0 trace_batch.c -o trace_batch
./trace_batch
```

Read and fix compiler diagnostics before launching. Here, adding two
whole numbers is legal C. The compiler can accept the code even though
the calculation is wrong.

Expected terminal output before the fix (mock-up):

```text
Completed checks: 8
```

## 3. Trace the values by printing them

Add this line in `completed_checks` just before `return completed;`.

```c
fprintf(stderr, "planned=%d pending=%d completed=%d\n", planned, pending, completed);
```

Save, rebuild and run again. The line should report `planned=5 pending=3
completed=8`. Both inputs arrived correctly. Look at the operator that
combines them. `stderr` is a separate stream for diagnostic text. Your
terminal may show it together with the program's ordinary output.

## 4. Inspect the same decision in GDB

If GDB is installed, type `gdb .\trace_batch.exe` in PowerShell or
`gdb ./trace_batch` in Bash. For the Windows course route, the debugger
package is `mingw-w64-ucrt-x86_64-gdb` in the MSYS2 UCRT64 environment.
On Ubuntu the package is `gdb`. If you are following the print-trace route,
you can go straight to the correction.

Type these at the `(gdb)` prompt. A **breakpoint** stops the program near
the line where the selected function begins.

```text
break completed_checks
run
info args
next
print completed
continue
quit
```

Expected debugger view (mock-up). Source line numbers and the exact prompt
layout depend on your build.

```text
(gdb) info args
planned = 5
pending = 3
(gdb) next
(gdb) print completed
$1 = 8
```

If the debugger stops on the assignment, use `next` to execute that line
before asking it to print `completed`. If it cannot find the function,
rebuild with `-g -O0`, and check the path of the executable you loaded.

## 5. Correct and verify

Change the operator in `planned + pending` to minus, then rebuild.
The output should be `Completed checks: 2`. Remove the temporary
trace from your practice copy once you have used it.

## Exercise and explanation

After correcting the operator, try five planned and five pending. Zero
checks are complete. Try five planned and zero pending. All five are
complete. These are useful boundary checks because the answer is known
without the program.

<details><summary>Compare the same operation in other languages</summary>

These examples show the part of the program that makes the decision or calculation. In the x86-64 System V example, the function returns the result in `eax`. The Umicom C examples return it from `main`.

**Pseudocode:**

```text
completed = 5 - 3
```

**C:**

```c
int completed = 5 - 3;
```

**Java:**

```java
int completed = 5 - 3;
```

**Umicom C:**

```c
int main(void) { return 5 - 3; }
```

**Python:**

```python
completed = 5 - 3
```

**x86-64 Assembly (GNU syntax):**

```asm
.text
.globl compare_result
compare_result:
    movl $5, %eax
    subl $3, %eax
    ret
```

Result: 2 completed checks after the fix.

</details>

[Previous · Follow an address and check flags](follow-an-address-and-check-flags.md) · [Course contents](index.md) · [Next · Repeat checks and choose an action](repeat-checks-and-choose-an-action.md)
