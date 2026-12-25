<!--
Umicom Bits2Banking
File: content/lessons/learning-c/workshops/pass-a-row.md

PURPOSE:
Practise C topics 59–60, 78 with a worked example and guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->
# Pass a row or a whole table to a function

[C topic guide](outline.md) · Topics 59–60, 78

A two-dimensional array is an array of rows. If each row has three entries, how does the computer know where the next row starts?

<figure style="margin:1.3em 0;border:1px solid #456078;border-radius:9px;overflow:hidden;background:#102033"><figcaption style="padding:.65em 1em;background:#1b364f;color:#f4faff;text-align:left;font-style:normal"><strong>Storage · two rows in order</strong> · mock-up</figcaption><pre style="color:#cefae8;background:#102033;line-height:1.55;overflow-x:auto;white-space:pre;margin:0;padding:1em;border:none;text-align:left">                column 0   1   2
row 0               6     7   8
row 1               9    10  11

grid + 1 points to the row starting at 9.</pre></figure>

Read `int (*row)[3]` from the name outwards. The parentheses make `row` a pointer. The part `[3]` describes what it points to, an array of three integers. Without the parentheses, `int *row[3]` declares an array of three pointers.

## Type the program

In your practice folder, create `rows.c`. Type the program and save the file. If you need a compiler, follow [Set up the C tools](../foundations/01-set-up-the-c-tools.md).

```c
#include <stdio.h>

static int sum_row(const int *values, size_t columns)
{
    int sum = 0;
    for (size_t j = 0; j < columns; ++j)
        sum += values[j];
    return sum;
}

static void print_rows(int (*row)[3], size_t count)
{
    for (size_t i = 0; i < count; ++i)
        printf("Row %zu: %d\n", i, sum_row(row[i], 3));
}

int main(void)
{
    int grid[][3] = {{6, 7, 8}, {9, 10, 11}};
    size_t count = sizeof grid / sizeof grid[0];
    print_rows(grid, count);
    return 0;
}
```

[Open rows.c](../../../labs/native/c-outline/rows.c)

## Build and run

Open a terminal in the folder where you saved `rows.c`. Choose one set of commands. If the first command reports an error, correct it before running the second.

**PowerShell with GCC**

```powershell
gcc -std=c17 -Wall -Wextra rows.c -o rows.exe
.\rows.exe
```

**Bash on Linux, macOS or Raspberry Pi OS**

```bash
cc -std=c17 -Wall -Wextra rows.c -o rows
./rows
```

## Follow the result

1. Count the rows where `grid` is still an array. One element of this outer array is an entire row.
2. Follow `row[0]` into `sum_row`. Its first element is 6. Add the next two elements.
3. When `i` reaches 1 the pointer advances by a complete row. Follow that row into the same function.

<figure style="margin:1.3em 0;border:1px solid #456078;border-radius:9px;overflow:hidden;background:#102033"><figcaption style="padding:.65em 1em;background:#1b364f;color:#f4faff;text-align:left;font-style:normal"><strong>Terminal</strong> · mock-up</figcaption><pre style="color:#cefae8;background:#102033;line-height:1.55;overflow-x:auto;white-space:pre;margin:0;padding:1em;border:none;text-align:left">Row 0: 21
Row 1: 30</pre></figure>

The first function steps by one integer. The second selects a row at a time. The row width is part of the pointed-to type. Passing a pointer to a pointer would describe a different arrangement of storage.

### If your result is different

If the compiler reports incompatible pointers, compare the width in `grid[][3]` with the width in `(*row)[3]`. A cast would hide the mismatch.

## Practise

**1.** Append a row `{1, 2, 3}` to the initializer. What else needs changing?

<details markdown="1"><summary>Check your answer</summary>

<p>No count needs editing. The size calculation picks up the third row and the extra line is Row 2: 6.</p>

</details>

**2.** Change `grid[1][0]` to 12. Which total changes?

<details markdown="1"><summary>Check your answer</summary>

<p>Only row 1 changes. It now gives 12 + 10 + 11, or 33.</p>

</details>

[Previous · Return two values through pointers](return-two-results.md) · [All 120 topics](outline.md) · [Next workshop · Choose how to print each result](choose-a-callback.md)
