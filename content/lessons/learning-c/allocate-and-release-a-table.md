<!--
Umicom Bits2Banking
File: content/lessons/learning-c/allocate-and-release-a-table.md

PURPOSE:
Allocate independent measurement and review tables and release both on every path.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Allocate and release a table

A test report keeps three durations and one review flag for each. The
durations will be filled with measurements. Every review flag should
start at zero. This makes the difference between `malloc` and `calloc`
visible.

## 1. Work out the amount of memory

A pointer can refer to the first element of a block. To hold three
`unsigned` values, ask for three times the size of one element.
`sizeof *times` describes the element type. `sizeof times` would instead
measure the pointer itself.

```text
times:     [ write first ] [ write first ] [ write first ]
reviewed:  [      0      ] [      0      ] [      0      ]
```

## 2. Save the example

Save as `allocate_table.c`.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/allocate_table.c
 *
 * PURPOSE:
 *   Allocate independent measurement and review tables and release both on every path.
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

int main(void)
{
    const size_t count = 3U;
    unsigned *times = malloc(count * sizeof *times);
    unsigned *reviewed = calloc(count, sizeof *reviewed);
    if (times == NULL || reviewed == NULL) {
        free(times);
        free(reviewed);
        fputs("Could not allocate the report tables.\n", stderr);
        return EXIT_FAILURE;
    }

    times[0] = 12U;
    times[1] = 18U;
    times[2] = 15U;

    for (size_t index = 0U; index < count; ++index) {
        printf("Check %zu: %u ms, reviewed: %u\n",
               index + 1U, times[index], reviewed[index]);
    }

    free(reviewed);
    free(times);
    return EXIT_SUCCESS;
}
```

`malloc` reserves uninitialised storage. Write the three durations
before reading them. `calloc` allocates and sets all bytes to zero,
which gives this unsigned array its starting values. Both functions
can return `NULL`. The failure path frees whichever allocation
succeeded. In C, `free(NULL)` has no effect.

## 3. Build and run

PowerShell:

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic allocate_table.c -o allocate_table.exe
.\allocate_table.exe
```

Bash:

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic allocate_table.c -o allocate_table
./allocate_table
```

Expected terminal output (mock-up):

```text
Check 1: 12 ms, reviewed: 0
Check 2: 18 ms, reviewed: 0
Check 3: 15 ms, reviewed: 0
```

The function owns both blocks. Once it no longer needs them, it passes
their pointers to `free`. Do not read through an old pointer to a
released block. The counts here are small and fixed. The next lesson
checks the size calculation for a larger requested capacity.

## Mark one row as reviewed

The two allocations have the same number of entries. They do different jobs. One holds measurements and the other records which ones you have examined.

1. Find the last assignment to `times`. On the next line type `reviewed[1] = 1U;` before the loop.
2. Save and rebuild. Find the second line of output.
3. Compare the human-readable check number with the array position used in your edit.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>Terminal · second review flag set</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">Check 1: 12 ms, reviewed: 0
Check 2: 18 ms, reviewed: 1
Check 3: 15 ms, reviewed: 0</pre></figure>

The loop prints the index plus one. `calloc` supplied zero bits for the unsigned flags. The program had to write each measurement before reading it from the space supplied by `malloc`.

### Try it yourself

Which two entries should you set if only the first and last checks were reviewed?

<details markdown="1">
<summary>Check your answer</summary>

Set `reviewed[0]` and `reviewed[2]` to 1 and leave the middle flag at zero. Keep both allocation checks and both calls to `free`. Each allocation has its own lifetime.

</details>

## Exercise and explanation

Insert `reviewed[1] = 1U;` after assigning the durations. Only Check 2
should display `reviewed: 1` because index one is the second element.
The other flags keep the starting value supplied by `calloc`.

<details><summary>Compare the same operation in other languages</summary>

These examples show the part of the program that makes the decision or calculation. In the x86-64 System V example, the function returns the result in `eax`. The Umicom C examples return it from `main`.

**Pseudocode:**

```text
mark the second check reviewed; the flag is 1
```

**C:**

```c
reviewed[1] = 1U;
```

**Java:**

```java
reviewed[1] = 1;
```

**Umicom C:**

```c
int main(void) { return 1; }
```

**Python:**

```python
reviewed[1] = 1
```

**x86-64 Assembly (GNU syntax):**

```asm
.text
.globl compare_result
compare_result:
    movl $1, %eax
    ret
```

Result: 1 for the flag. Only the full C example demonstrates ownership of the C allocation.

</details>

[Previous · Trace a recursive function](trace-a-recursive-function.md) · [Course contents](index.md) · [Next · Grow a table with realloc](grow-a-table-with-realloc.md)
