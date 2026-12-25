<!--
Umicom Bits2Banking
File: content/lessons/learning-c/grow-a-table-with-realloc.md

PURPOSE:
Grow a table with realloc while keeping the original allocation on failure.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Grow a table with realloc

The report has room for two durations. A third one arrives. Reserve a
larger block without losing the two values you already stored.

Read [Allocate and release a table](allocate-and-release-a-table.md) first.

## 1. Check the requested size

`realloc` takes a size in bytes. Before multiplying the element count
by the size of one element, check that the product fits in `size_t`.
`SIZE_MAX` is the largest possible `size_t` value. The requested count
in this exercise is three, so the size is nonzero.

## 2. Save the complete program

Save as `grow_table.c`.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/grow_table.c
 *
 * PURPOSE:
 *   Grow a table with realloc while keeping the original allocation on failure.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    unsigned *times = malloc(2U * sizeof *times);
    if (times == NULL) {
        fputs("Could not allocate the original table.\n", stderr);
        return EXIT_FAILURE;
    }
    times[0] = 12U;
    times[1] = 18U;

    const size_t needed = 3U;
    if (needed > SIZE_MAX / sizeof *times) {
        free(times);
        fputs("The requested table is too large.\n", stderr);
        return EXIT_FAILURE;
    }

    unsigned *grown = realloc(times, needed * sizeof *times);
    if (grown == NULL) {
        fputs("Could not grow the table. The old table was kept.\n", stderr);
        free(times);
        return EXIT_FAILURE;
    }

    times = grown;
    times[2] = 15U;
    printf("After growth: %u %u %u ms\n", times[0], times[1], times[2]);

    free(times);
    return EXIT_SUCCESS;
}
```

Keep the result of `realloc` in a separate pointer. With a nonzero size,
a failure leaves the original block available. If you overwrite the
only original pointer with `NULL`, you lose the address needed to
release it. The example frees the old block and ends on failure.

If allocation succeeds, the result may point elsewhere. The first
two values are preserved. Use the returned pointer for future
access, including making any new pointers into the table. The new
element needs its own starting value.

```text
Before:        [ 12 ][ 18 ]
After success: [ 12 ][ 18 ][ new space ]
After writing: [ 12 ][ 18 ][ 15 ]
```

## 3. Build and run

PowerShell:

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic grow_table.c -o grow_table.exe
.\grow_table.exe
```

Bash:

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic grow_table.c -o grow_table
./grow_table
```

Expected terminal output (mock-up):

```text
After growth: 12 18 15 ms
```

This lesson grows a nonempty table. If your program wants to discard
a table, release it explicitly with `free`. Do not use a zero size as
a way to test whether `realloc` works.

## Give the new position a value

Growing a table provides space. It cannot tell you the next measurement. Follow what happens to each position before printing the table.

1. Find the two values stored before `realloc`.
2. Follow the success path to the assignment that makes `times` refer to the resized block. Use that pointer from now on.
3. Change the assignment for position 2 from `15U` to `21U`. Save, rebuild and run.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>Memory view · successful growth</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">Index                   0      1      2
Before growth          12     18      —
Just after growth      12     18    unset
After assignment       12     18     21</pre></figure>

Read the last row only after the new element has been assigned. The program should print `After growth: 12 18 21 ms`.

### Try it yourself

Why does the program first store the result in `grown`?

<details markdown="1">
<summary>Check your answer</summary>

For this nonzero request a null result means the old allocation is still available. Writing that null pointer straight into `times` would lose the reference needed to free the old block.

</details>

## Exercise and explanation

Change `needed` to 4, assign `times[3] = 21U;` and add that element to
the output. The first two numbers stay the same, and the four values
should be 12, 18, 15 and 21. Allocate room for each new position before
writing to it.

<details><summary>Compare the same operation in other languages</summary>

These examples show the part of the program that makes the decision or calculation. In the x86-64 System V example, the function returns the result in `eax`. The Umicom C examples return it from `main`.

**Pseudocode:**

```text
with two entries, reserve room for one more: 2 + 1
```

**C:**

```c
size_t needed = 2U + 1U;
```

**Java:**

```java
int needed = 2 + 1;
```

**Umicom C:**

```c
int main(void) { return 2 + 1; }
```

**Python:**

```python
needed = 2 + 1
```

**x86-64 Assembly (GNU syntax):**

```asm
.text
.globl compare_result
compare_result:
    movl $2, %eax
    incl %eax
    ret
```

Result: 3 entries. The program above uses the count to grow a C allocation.

</details>

[Previous · Allocate and release a table](allocate-and-release-a-table.md) · [Course contents](index.md) · [Next · Write and read a text file](write-and-read-a-text-file.md)
