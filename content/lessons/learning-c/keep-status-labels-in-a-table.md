<!--
Umicom Bits2Banking
File: content/lessons/learning-c/keep-status-labels-in-a-table.md

PURPOSE:
Read rows, characters and numeric cells from two fixed C tables.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep status labels in a table

A local report needs the labels Ready, Hold and Review. You can store them
as three rows in one array, then choose a row by its number. The same idea
lets you store measurements in a table with one row for each group of checks.

Read [Keep several values in an array](09-arrays-and-valid-positions.md) first.

## 1. Draw one row and leave room for its end

The row for Hold has space for eight characters.

```text
Column       0    1    2    3    4    5    6    7
             H    o    l    d   \0   \0   \0   \0
```

A **string** in C ends at the first null character, written `'\0'`. There
are four letters in Hold, so the first null character fits at column four.
The remaining spaces in this initialised row are also zero.

## 2. Save the complete program

Save as `status_table.c`.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/status_table.c
 *
 * PURPOSE:
 *   Read rows, characters and numeric cells from two fixed C tables.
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
    const char labels[][8] = {"Ready", "Hold", "Review"};
    const unsigned durations[2][2] = {{11U, 16U}, {22U, 30U}};
    size_t label_count = sizeof labels / sizeof labels[0];

    for (size_t row = 0U; row < label_count; ++row) {
        printf("%zu: %s (%c)\n", row, labels[row], labels[row][0]);
    }
    printf("Hold after its first character: %s\n", labels[1] + 1);
    printf("Group 2, check 1: %u ms\n", durations[1][0]);
    return 0;
}
```

`labels[1]` selects the second row, and `labels[1][0]` selects its first
character. Both positions start at zero. `labels[1] + 1` starts one
character later in that same row, so `%s` prints from `o` to the first
null character. This selects part of the existing string. It makes no copy.

The numeric table holds two arrays with two unsigned values each.
`durations[1][0]` selects the first check in the second group. The two array
indices have separate limits: group 0 or 1, and check 0 or 1.

| Character | ASCII decimal | Hexadecimal |
| --- | ---: | ---: |
| Null `'\0'` | 0 | 00 |
| Newline `'\n'` | 10 | 0A |
| Space | 32 | 20 |
| `0` | 48 | 30 |
| `H` | 72 | 48 |
| `R` | 82 | 52 |

These codes describe ASCII. Read the labels as characters in your C
source to keep the code clear.

## 3. Build and run

PowerShell:

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic status_table.c -o status_table.exe
.\status_table.exe
```

Bash:

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic status_table.c -o status_table
./status_table
```

Expected terminal output (mock-up):

```text
0: Ready (R)
1: Hold (H)
2: Review (R)
Hold after its first character: old
Group 2, check 1: 22 ms
```

## Find the last letter without losing the terminator

Each row in `labels` has room for eight characters. C needs one position for the zero character that marks the end of a string.

1. Select row 2. Read `Review` from left to right, beginning in column 0.
2. Count the six letters. The next position is column 6.
3. Add `printf("%c\n", labels[2][5]);` just before `return 0;` and run again.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>Array view · labels[2]</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">column    0   1   2   3   4   5   6   7
value     R   e   v   i   e   w  \0  \0</pre></figure>

The extra output is `w`. Column 6 contains the first zero. Printing the row as a string stops there.

### Try it yourself

What would `printf("%s\n", labels[2] + 2);` display?

<details markdown="1">
<summary>Check your answer</summary>

It starts at column 2 and prints `view`. The original row is unchanged. A string eight letters long would need a wider row to include its terminator.

</details>

## Exercise and explanation

Add `"Queued"` after Review. It fits because it needs six letters and one
null character. The loop picks up the extra row from the array size.
To read the second check from the first group, use `durations[0][1]`;
the result is 16 milliseconds. Keep the unused space at the end of
each text row available for the terminating null character.

<details><summary>Compare the same operation in other languages</summary>

These examples show the part of the program that makes the decision or calculation. In the x86-64 System V example, the function returns the result in `eax`. The Umicom C examples return it from `main`.

**Pseudocode:**

```text
choose group 2, check 1; read 22 ms
```

**C:**

```c
unsigned duration = durations[1][0];
```

**Java:**

```java
int duration = durations[1][0];
```

**Umicom C:**

```c
int main(void) { int first_check_group_two = 22; return first_check_group_two; }
```

**Python:**

```python
duration = durations[1][0]
```

**x86-64 Assembly (GNU syntax):**

```asm
.text
.globl compare_result
compare_result:
    movl $22, %eax
    ret
```

Result: 22 ms in all cases. The scalar examples use the value already stored in that cell.

</details>

[Previous · Keep several values in an array](09-arrays-and-valid-positions.md) · [Course contents](index.md) · [Next · Sort and find test durations](sort-and-find-test-durations.md)
