<!--
Umicom Bits2Banking
File: content/lessons/learning-c/total-checks-in-a-grid.md

PURPOSE:
Use nested loops to calculate per-row totals from a matrix.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Total checks in a two-dimensional grid

A release report may store one row per batch and one column per check category. In C you can give a two-dimensional array the same shape. Use the first subscript to choose a row and the second to choose a column. If arrays are new to you, start with [Keep several values in an array](09-arrays-and-valid-positions.md).

## 1. Read a row and a column

The first row is `2, 4, 1`. The second is `3, 2, 5`. The expression `grid[1][2]` reads the value `5` from the second row and third column. Both positions start at zero. Before calculating, put your finger on row 1 and then move across to column 2 in the diagram.

![Diagram showing rows 0 and 1, columns 0 to 2 and grid\[1\]\[2\] holding 5](../../assets/illustrations/learning-c/c-release-grid.png)

## 2. Use a loop inside another loop

The outer loop visits each row once. Inside it, the inner loop visits every column of the current row. The inner loop starts at column zero each time it is reached. Reset `subtotal` at the start of each row. Keep `total` outside both loops so it retains the earlier subtotals.

## 3. Type, build and check the example

Use the tools from [Set up the C tools](foundations/01-set-up-the-c-tools.md). Save the program as `total_a_check_grid.c`.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/total_a_check_grid.c
 *
 * PURPOSE:
 *   Use nested loops to calculate per-row totals from a matrix.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

int main(void)
{
    const unsigned grid[][3] = {{2u, 4u, 1u}, {3u, 2u, 5u}};
    const size_t rows = sizeof grid / sizeof grid[0];
    const size_t columns = sizeof grid[0] / sizeof grid[0][0];
    unsigned total = 0;

    for (size_t row = 0; row < rows; ++row) {
        unsigned subtotal = 0;
        for (size_t column = 0; column < columns; ++column) {
            subtotal += grid[row][column];
        }
        total += subtotal;
        printf("Batch %zu: %u\n", row + 1, subtotal);
    }
    printf("Release total: %u\n", total);
    return 0;
}
```

PowerShell:

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic total_a_check_grid.c -o total_a_check_grid.exe
.\total_a_check_grid.exe
```

Bash:

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic total_a_check_grid.c -o total_a_check_grid
./total_a_check_grid
```

```text
Batch 1: 7
Batch 2: 10
Release total: 17
```

The first `sizeof` division counts two rows. The second counts three elements in a row. These expressions work here because `grid` is still the full array in `main`. Pass the shape explicitly when a function receives only a pointer. If a subtotal carries values from the previous row, check where `subtotal` is initialised.

## Exercise and explanation

Change the last value from `5` to `6`, then rebuild. Batch 2 becomes `11`, while batch 1 stays at `7`. The total becomes `18`. The inner loop reads each row's values before the outer loop moves on.

To inspect how a compiler treats a loop, use [Compare C and inline assembly](compare-c-and-inline-assembly.md). The lesson explains the `register` hint and shows how to compare compiler output. Measure a real workload before calling one version faster. To practise rearranging and finding values in a one-dimensional array, follow [Sort and find test durations](sort-and-find-test-durations.md).

### Compare two compiler outputs

In PowerShell, use `gcc -std=c23 -O0 -S total_a_check_grid.c -o grid-O0.s`, then `gcc -std=c23 -O2 -S total_a_check_grid.c -o grid-O2.s`. Use `gcc-14` in place of `gcc` in Bash. Open the two files in your editor and look for repeated loads and adds in `main`. `-S` writes assembly text, while `-O0` and `-O2` select different optimisation levels. The compiler may calculate this small constant grid during the build. If it does, you will see fewer operations in the second file even without a `register` declaration. The listing shows which operations were emitted. It does not measure elapsed time.

<details><summary>Compare a row total in other languages</summary>

For the first row, the answer is `7`.

**Pseudocode:**

```text
return 2 plus 4 plus 1
```

**C:**

```c
int row_total(void) { return 2 + 4 + 1; }
```

**Java:**

```java
static int rowTotal() { return 2 + 4 + 1; }
```

**Umicom C:**

```c
int main(void) { return 2 + 4 + 1; }
```

**Python:**

```python
def row_total():
    return 2 + 4 + 1
```

**x86-64 Assembly (GNU syntax, System V ABI):**

```asm
.text
.globl row_total
row_total:
    movl $2, %eax
    addl $4, %eax
    addl $1, %eax
    ret
```

</details>

[Companion contents](report-data-practice.md) · [Next · Find a report prefix and read its ASCII code](find-a-prefix-and-read-ascii.md)
