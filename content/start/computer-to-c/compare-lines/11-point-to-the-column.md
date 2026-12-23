<!--
Umicom Bits2Banking
File: content/start/computer-to-c/compare-lines/11-point-to-the-column.md

PURPOSE:
Relate the zero-based index of a changed byte to the printed column.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find the first different byte

**Why is index 8 shown as column 9?**

## 1. Number the first nine characters

Write `41. The while Loop` above `41. The for Loop`. Count from one in the top margin and from zero in the bottom margin. Include the space after `The`. Find the first place the letters differ.

![Count the same position twice. Index   0 1 2 3 4 5 6 7 8](../../../assets/illustrations/c-workshop/score-series/text-rows-11-trace.svg)

## 2. Read `outline-column-number.c`

Save these supporting files in the same folder. [outline-column.h](../../../labs/native/score-series/outline-column.h) and [outline-column.c](../../../labs/native/score-series/outline-column.c)

Save [outline-column-number.c](../../../labs/native/score-series/outline-column-number.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "outline-column.h"
#include <stdio.h>

int main(void)
{
    const char first[] = "41. The while Loop";
    const char next[] = "41. The for Loop";
    size_t col = changed_column(first, next);
    if (!col) {
        puts("Same text");
        return 0;
    }
    printf("Index %zu\nColumn %zu\n", col - 1, col);
    printf("First [%c]  Second [%c]\n", first[col - 1], next[col - 1]);
    return 0;
}
```

The loop advances while the first string continues and the bytes match. If it stops on two terminating zeros, the helper returns zero for equal text. Otherwise it returns the index plus one. The caller checks for zero before subtracting one to read from the arrays. A byte column agrees with the visible column for this ASCII text without tabs.

### How `outline-column.c` works

Compare the text from index zero. Stop at a different byte or a common terminator. Return a column starting at one for differences and reserve zero for equal text.

<details markdown="1">
<summary>Read outline-column.h</summary>

```c
#ifndef BTB_OUTLINE_COLUMN_H
#define BTB_OUTLINE_COLUMN_H
#include <stddef.h>

/* Zero denotes equal strings. Both arguments must be terminated. */
size_t changed_column(const char *left, const char *right);
#endif
```

</details>

<details markdown="1">
<summary>Read outline-column.c</summary>

```c
#include "outline-column.h"

size_t changed_column(const char *left, const char *right)
{
    size_t i = 0;
    while (left[i] && left[i] == right[i])
        ++i;
    return left[i] == right[i] ? 0 : i + 1;
}
```

</details>

## 3. Build and check the result

Choose one terminal in the folder containing `outline-column-number.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra outline-column-number.c outline-column.c -o outline-column-number.exe
.\outline-column-number.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra outline-column-number.c outline-column.c -o outline-column-number
./outline-column-number
echo $?
```

**Expected result**

![Compare the first different letters. Column 9](../../../assets/illustrations/c-workshop/score-series/text-rows-11-result.svg)

The screen shows both numbers for one position. Use the index for C array access and the column for the report.

**Try it yourself.** Change the second title to `The while Loop`. Recompile. Expect `Same text`. Find the condition that prevents the program from subtracting one from a zero result.

[Practice guide](../../../simple-steps/compare-two-copies.md) · [File and compiler reference](../../../wiki/compare-lines.md)

[Previous](10-paired-read-results.md) · [Episode 511](../../../videos/scripts/meet-umicom/511-point-to-the-column.md) · [Next](12-a-space-apart.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Turn an array index into a column a reader can find.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find the first different character

A single vowel changes a lift into a direction. The two lines are the same length. You can tell someone exactly where to look without reading the entire caption to them.

## 1. Count the comma

Write `30,Lift` above `30,Left`. Count from column 1, starting at the 3. In C we start at index 0. If the first different character is at index 4, the reader needs column 5.

![Column five holds i in the original and e in the copy.](../../../assets/illustrations/office-video/line-point-to-the-column-desk.png)

## 2. Save `point-to-the-column.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "paired-lines.h"
#include <stdio.h>

int main(void)
{
    const char *a = "30,Lift";
    const char *b = "30,Left";
    size_t column = changed_column(a, b);
    if (!column) {
        puts("Same text");
    } else if (!a[column - 1] || !b[column - 1]) {
        printf("One line ends at column %zu\n", column);
    } else {
        printf("Column %zu  [%c] or [%c]\n",
               column, a[column - 1], b[column - 1]);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra point-to-the-column.c paired-lines.c row.c -o point-to-the-column.exe
.\point-to-the-column.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra point-to-the-column.c paired-lines.c row.c -o point-to-the-column
./point-to-the-column
```

## 4. Check the result

Compare your terminal with this example.

```text
Column 5  [i] or [e]
```

The [column finder](00-files.md#paired-linesc) moves past each equal character. It returns zero when the strings agree. We check that case first, before subtracting one. Each printable character in these practice files uses one byte. An editor displaying tabs or other writing systems may count columns differently.

![Column 5 corresponds to array index 4.](../../../assets/illustrations/office-video/line-point-to-the-column-result.png)

## 5. Try one change

Try `"30,Lift"` on both sides. Then change the second line to `"30,Lif"`. Which column would have held the t? Why is it better to describe the end than to print the zero byte?

[Previous](10-paired-read-results.md) · [Next](12-a-space-apart.md) · [Course contents](index.md) · [Office conversation 511](../../../videos/scripts/meet-umicom/511-point-to-the-column.md)

-->
