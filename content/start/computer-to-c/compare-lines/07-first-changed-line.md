<!--
Umicom Bits2Banking
File: content/start/computer-to-c/compare-lines/07-first-changed-line.md

PURPOSE:
Number the lines and stop at the first differing pair of text lines.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Stop at the first changed line

**How do I report a line number I can find in the editor?**

## 1. Use the editor's numbering

Open `loop-short-title.txt` beside `loop-outline.txt`. Read line one in both copies. Move down one line. Find the word missing from the end of the second title.

![Trace the loop counter. 2    42. The for Loop     42. The for](../../../assets/illustrations/c-workshop/score-series/text-rows-07-trace.svg)

## 2. Read `outline-first-change.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [outline-pair.h](../../../labs/native/score-series/outline-pair.h) and [outline-pair.c](../../../labs/native/score-series/outline-pair.c)

Input for this exercise · [loop-outline.txt](../../../labs/native/score-series/loop-outline.txt) · [loop-short-title.txt](../../../labs/native/score-series/loop-short-title.txt)

Save [outline-first-change.c](../../../labs/native/score-series/outline-first-change.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "outline-pair.h"
#include <string.h>

int main(void)
{
    struct streams files;
    if (!open_pair(&files, "loop-outline.txt", "loop-short-title.txt"))
        return 2;
    struct line_pair row;
    int status = 0;
    for (size_t n = 1; ; ++n) {
        next_pair(&files, &row);
        if (row.a == LINE_END && row.b == LINE_END) {
            puts("Equal");
            break;
        }
        if (row.a != LINE_OK || row.b != LINE_OK) {
            puts("Expected two complete lines");
            status = 2;
            break;
        }
        if (strcmp(row.left, row.right)) {
            printf("Line %zu\n[%s]\n[%s]\n", n, row.left, row.right);
            status = 1;
            break;
        }
    }
    return close_pair(&files) ? status : 2;
}
```

The first pair has number 1. The loop advances after an equal pair. A nonzero result from `strcmp` prints both strings and stops the scan. Status 1 means different text. Here a pair with only one available line gives status 2. The next exercise handles a shorter file separately.

## 3. Build and check the result

Choose one terminal in the folder containing `outline-first-change.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

Expect status 1 for the supplied pair. The first difference stops the scan.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra outline-first-change.c bounded.c outline-pair.c -o outline-first-change.exe
.\outline-first-change.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra outline-first-change.c bounded.c outline-pair.c -o outline-first-change
./outline-first-change
echo $?
```

**Expected result**

![Locate the first changed pair. Line 2](../../../assets/illustrations/c-workshop/score-series/text-rows-07-result.svg)

Expect status 1 here. The program has found a difference. It makes no claim about any later line.

**Try it yourself.** Open `loop-outline.txt` for both streams by changing the second name in the source. Save and compile again. The loop should now finish when both streams end together. Expect `Equal` and status 0.

[Practice guide](../../../simple-steps/compare-two-copies.md) · [File and compiler reference](../../../wiki/compare-lines.md)

[Previous](06-read-in-pairs.md) · [Episode 507](../../../videos/scripts/meet-umicom/507-first-changed-line.md) · [Next](08-a-shorter-copy.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Repeat a pair of reads and report the first difference.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Stop on the first changed line

You can compare two headings. The next step is to keep going until you find a reason to stop. Use the files from [the first exercise](01-which-line.md) and see whether the program gives Islam the same answer.

## 1. Decide when to move down

Start at line 1. Read one line from each file. If both end, finish. If a line is missing or unreadable, report where you stopped. If the words differ, show them side by side. Move down only when both lines agree.

![The loop stops on line four before reading the ramp caption.](../../../assets/illustrations/office-video/line-first-changed-line-desk.png)

## 2. Save `first-changed-line.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "row.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    FILE *a = fopen("approved-prints.csv", "rb");
    if (!a) {
        puts("Check the original");
        return 1;
    }
    FILE *b = fopen("short-lobby.csv", "rb");
    if (!b) {
        puts("Check the copy");
        if (fclose(a) != 0) puts("Original close error");
        return 1;
    }
    int failed = 0;
    for (size_t line = 1; ; ++line) {
        struct Row one, two;
        enum RowResult x = read_row(a, &one);
        enum RowResult y = read_row(b, &two);
        if (x == ROW_END && y == ROW_END) {
            puts("Same lines");
            break;
        }
        if (x != ROW_OK || y != ROW_OK) {
            printf("Check input at line %zu\n", line);
            failed = 1;
            break;
        }
        if (strcmp(one.text, two.text) != 0) {
            printf("Line %zu\nOriginal [%s]\nCopy     [%s]\n",
                   line, one.text, two.text);
            break;
        }
    }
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
gcc -std=c17 -Wall -Wextra first-changed-line.c row.c -o first-changed-line.exe
.\first-changed-line.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra first-changed-line.c row.c -o first-changed-line
./first-changed-line
```

## 4. Check the result

Compare your terminal with this example.

```text
Line 4
Original [44,Lift lobby]
Copy     [44,Lift]
```

`break` leaves the loop. Both streams are then closed. Finding a changed line is a useful answer, so this example returns zero for either completed comparison. It reports a missing partner or unreadable input as a problem. We will separate those cases next.

![The second line of text ends immediately after Lift.](../../../assets/illustrations/office-video/line-first-changed-line-result.png)

## 5. Try one change

Use `lobby-note.txt` for the second file. Count the differences on paper. Expect the program to stop at line 3. Does its silence about line 5 mean that the last line is correct?

[Previous](06-read-in-pairs.md) · [Next](08-a-shorter-copy.md) · [Course contents](index.md) · [Office conversation 507](../../../videos/scripts/meet-umicom/507-first-changed-line.md)

-->
