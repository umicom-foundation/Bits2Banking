<!--
Umicom Bits2Banking
File: content/start/computer-to-c/compare-lines/08-a-shorter-copy.md

PURPOSE:
Identify which input ends first by inspecting both stream results.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find the shorter file

**How can the program tell which file ended first?**

## 1. Check the last available pair

Compare the last entry in `loop-cut.txt` with the last entry in `loop-outline.txt`. The shorter copy stops after lesson 43. Write down what the fourth read should return for each file.

![Read the fourth pair. 4        50       end of input](../../../assets/illustrations/c-workshop/score-series/text-rows-08-trace.svg)

## 2. Read `outline-first-end.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [outline-pair.h](../../../labs/native/score-series/outline-pair.h) and [outline-pair.c](../../../labs/native/score-series/outline-pair.c)

Input for this exercise · [loop-outline.txt](../../../labs/native/score-series/loop-outline.txt) · [loop-cut.txt](../../../labs/native/score-series/loop-cut.txt)

Save [outline-first-end.c](../../../labs/native/score-series/outline-first-end.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "outline-pair.h"

int main(void)
{
    struct streams files;
    if (!open_pair(&files, "loop-outline.txt", "loop-cut.txt"))
        return 2;
    struct line_pair row;
    size_t paired = 0;
    do {
        next_pair(&files, &row);
        if (row.a == LINE_OK && row.b == LINE_OK)
            ++paired;
    } while (row.a == LINE_OK && row.b == LINE_OK);
    if (!close_pair(&files))
        return 2;
    printf("Paired %zu\n", paired);
    if (row.a == LINE_OK && row.b == LINE_END)
        printf("Right ended before line %zu\n", paired + 1);
    else if (row.b == LINE_OK && row.a == LINE_END)
        printf("Left ended before line %zu\n", paired + 1);
    else if (row.a == LINE_END && row.b == LINE_END)
        puts("Same line count");
    else
        return 2;
    return 0;
}
```

The loop counts a pair only when both sides return `LINE_OK`. After the third pair the left read supplies lesson 50 and the right read returns `LINE_END`. The first unpaired line number is the count plus one. Read failures take a different path.

## 3. Build and check the result

Choose one terminal in the folder containing `outline-first-end.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra outline-first-end.c bounded.c outline-pair.c -o outline-first-end.exe
.\outline-first-end.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra outline-first-end.c bounded.c outline-pair.c -o outline-first-end
./outline-first-end
echo $?
```

**Expected result**

![Identify the shorter copy. Right ended before line 4](../../../assets/illustrations/c-workshop/score-series/text-rows-08-result.svg)

Status 0 means the program determined where pairing stopped. It does not mean the files are equal.

**Try it yourself.** Swap the input filenames. Recompile. The paired count stays at three, but the message should say `Left ended before line 4`. Explain why this program cannot tell you whether the three pairs contain equal text.

[Practice guide](../../../simple-steps/compare-two-copies.md) · [File and compiler reference](../../../wiki/compare-lines.md)

[Previous](07-first-changed-line.md) · [Episode 508](../../../videos/scripts/meet-umicom/508-a-shorter-copy.md) · [Next](09-an-empty-line.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish two matching endings from an extra line in either file.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check which file ended first

The printer sends another copy. Every line you can see on the shorter sheet is correct. The last photograph is missing altogether. A loop that stops as soon as one file ends can miss this.

## 1. Put the shorter file on the right

Open `approved-prints.csv` and [last-caption.csv](00-files.md#last-captioncsv). The second file ends after photo 44. Read the first four pairs. On the fifth attempt, write down what each reader gives you.

![The fifth line is present only in the original.](../../../assets/illustrations/office-video/line-a-shorter-copy-desk.png)

## 2. Save `a-shorter-copy.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "row.h"
#include <stdio.h>
#include <string.h>

static int compare(FILE *a, FILE *b)
{
    for (size_t line = 1; ; ++line) {
        struct Row one, two;
        enum RowResult x = read_row(a, &one);
        enum RowResult y = read_row(b, &two);
        if ((x != ROW_OK && x != ROW_END) ||
            (y != ROW_OK && y != ROW_END)) {
            printf("Input problem at line %zu\n", line);
            return 1;
        }
        if (x == ROW_END && y == ROW_END) {
            puts("Same lines");
            return 0;
        }
        if (x == ROW_END || y == ROW_END) {
            printf("Line %zu  Only in %s\n", line,
                   x == ROW_END ? "copy" : "original");
            return 0;
        }
        if (strcmp(one.text, two.text)) {
            printf("Different text on line %zu\n", line);
            return 0;
        }
    }
}

int main(void)
{
    FILE *a = fopen("approved-prints.csv", "rb");
    if (!a) {
        puts("Check the original");
        return 1;
    }
    FILE *b = fopen("last-caption.csv", "rb");
    if (!b) {
        puts("Check the copy");
        if (fclose(a) != 0) puts("Original close error");
        return 1;
    }
    int failed = compare(a, b);
    int left = fclose(a);
    int right = fclose(b);
    if (left || right) {
        puts("Close error");
        return 1;
    }
    return failed;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra a-shorter-copy.c row.c -o a-shorter-copy.exe
.\a-shorter-copy.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra a-shorter-copy.c row.c -o a-shorter-copy
./a-shorter-copy
```

## 4. Check the result

Compare your terminal with this example.

```text
Line 5  Only in original
```

The first check handles any reader problem before either end is interpreted. Two ends mean every previous pair agreed. One end with one valid line tells us which side has text left. A read problem returns 1. Both streams are still closed by `main`.

![One successful read and one end identify the original as the longer file.](../../../assets/illustrations/office-video/line-a-shorter-copy-result.png)

## 5. Try one change

Reverse the arguments to `compare`. The two input files stay the same but their roles have changed. You should now read `Line 5  Only in copy`. Use `compare(a, b)` again before continuing.

[Previous](07-first-changed-line.md) · [Next](09-an-empty-line.md) · [Course contents](index.md) · [Office conversation 508](../../../videos/scripts/meet-umicom/508-a-shorter-copy.md)

-->
