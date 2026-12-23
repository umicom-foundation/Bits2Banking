<!--
Umicom Bits2Banking
File: content/start/computer-to-c/long-lines/05-column-on-demand.md

PURPOSE:
Use a checked one-based column to inspect one byte of a complete title.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Inspect one byte by column

**Is the last byte in the array part of the title?**

## 1. Find the end of lesson 11

The last word is `Ranges`. Its six letters occupy columns 74 through 79. Write down what you expect at columns 74, 79 and 80 before looking at the result.

![Number the last word. Index      73 74 75 76 77 78](../../../assets/illustrations/c-workshop/score-series/wide-text-05-trace.svg)

## 2. Read `title-mark.c`

Save these supporting files in the same folder. [course-line.h](../../../labs/native/score-series/course-line.h) and [course-line.c](../../../labs/native/score-series/course-line.c)

Input for this exercise · [wide-reference.txt](../../../labs/native/score-series/wide-reference.txt)

Save [title-mark.c](../../../labs/native/score-series/title-mark.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "course-line.h"
#include <stdlib.h>

static void locate(const struct course_line *row, size_t col)
{
    if (!col || col > row->size) {
        printf("Column %zu outside text\n", col);
        return;
    }
    printf("Column %zu [%c]\n", col, row->text[col - 1]);
}

int main(void)
{
    FILE *in = fopen("wide-reference.txt", "rb");
    if (!in)
        return 2;
    struct course_line row = {0};
    int ready = read_course_line(in, &row) == COURSE_TEXT &&
                read_course_line(in, &row) == COURSE_TEXT;
    if (ready) {
        locate(&row, 74);
        locate(&row, 79);
        locate(&row, 80);
    }
    free(row.text);
    return fclose(in) || !ready ? 2 : 0;
}
```

The helper accepts a one-based column. Check for zero and for a value beyond the current text length before subtracting one. Spare capacity is irrelevant to this check. Column 80 would point at the terminator even though the allocated block is larger.

## 3. Build and check the result

Choose one terminal in the folder containing `title-mark.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra title-mark.c course-line.c -o title-mark.exe
.\title-mark.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra title-mark.c course-line.c -o title-mark
./title-mark
echo $?
```

**Expected result**

![Check both ends of the word. Column 80 outside text](../../../assets/illustrations/c-workshop/score-series/wide-text-05-result.svg)

Column 80 fails the text check. The program never treats the terminating zero as another letter.

**Try it yourself.** Add `locate(&row, 0);` before the other calls. Recompile. Expect a message that column zero is outside the text. Why is the check necessary when the parameter has an unsigned type?

[Practice guide](../../../simple-steps/check-a-long-proof.md) · [File and compiler reference](../../../wiki/long-lines.md)

[Previous](04-widest-print.md) · [Episode 521](../../../videos/scripts/meet-umicom/521-column-on-demand.md) · [Next](06-two-long-captions.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Track a position with two counters while reading a file.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Stop at a chosen line and column

The printer is on the phone. You need to read back one letter on line 2. Follow the cursor down to that line and along to column 17.

## 1. Decide when the numbers change

Mark the first character as line 1, column 1. Ask about your position before you move. After a printable character advance the column. At a line break advance the line and put the column back at 1.

![Locate line two before counting to the l in lobby.](../../../assets/illustrations/office-video/proofs-column-on-demand-desk.png)

## 2. Save `column-on-demand.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include <stdio.h>
#include "line-cells.h"
#include <stdint.h>

int main(void)
{
    FILE *in = fopen("long-entrance.txt", "rb");
    if (!in) {
        perror("long-entrance.txt");
        return 2;
    }
    int status = 0;
    struct Reader reader = {in, 0};
    const size_t target_line = 2, target_column = 17;
    size_t line = 1, column = 1;
    for (;;) {
        int c = read_cell(&reader);
        if (c == CELL_ERROR || c == CELL_INVALID) {
            status = 2;
            break;
        }
        if (c == CELL_END) {
            puts("No such line");
            break;
        }
        if (c < 0) {
            if (line == target_line) {
                puts("No such column");
                break;
            }
            ++line;
            column = 1;
        } else if (line == target_line) {
            if (column == target_column) {
                printf("Line %zu  Column %zu  [%c]\n", line, column, c);
                break;
            }
            ++column;
        }
    }
    if (fclose(in) != 0) status = 2;
    if (status) fputs("Check the input file\n", stderr);
    return status;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra column-on-demand.c line-cells.c -o column-on-demand.exe
.\column-on-demand.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra column-on-demand.c line-cells.c -o column-on-demand
./column-on-demand
```

## 4. Check the result

Compare your terminal with this example.

```text
Line 2  Column 17  [l]
```

Only count columns on the line you want. Brackets let you recognise a space. Because the targets here are positive constants, both counters stop at their targets. The rest of the file has not been checked.

![Column 16 contains a space, 17 a small l, and 22 lies outside the text.](../../../assets/illustrations/office-video/proofs-column-on-demand-result.png)

## 5. Try one change

Try column 16, then 22. Expect a space between the brackets on the first run and `No such column` on the second. Try line 6 to see `No such line`.

[Previous](04-widest-print.md) · [Next](06-two-long-captions.md) · [Course contents](index.md) · [Office conversation 521](../../../videos/scripts/meet-umicom/521-column-on-demand.md)

-->
