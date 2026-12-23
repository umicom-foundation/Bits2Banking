<!--
Umicom Bits2Banking
File: content/start/computer-to-c/compare-lines/09-an-empty-line.md

PURPOSE:
Show the difference between reading a blank line and finding no next line.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Distinguish a blank line from the end

**What does an empty string tell us after a successful read?**

## 1. Look between the first two lessons

Find the empty line directly below `41. The while Loop` in `loop-gap.txt`. The next line begins with 42. An empty line is followed by a line ending. End of input means no further line is available.

![Read the result before the length. Call 3   LINE\_OK    42. The for Loop](../../../assets/illustrations/c-workshop/score-series/text-rows-09-trace.svg)

## 2. Read `outline-blank.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c)

Input for this exercise · [loop-gap.txt](../../../labs/native/score-series/loop-gap.txt)

Save [outline-blank.c](../../../labs/native/score-series/outline-blank.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "bounded.h"
#include <string.h>

int main(void)
{
    FILE *in = fopen("loop-gap.txt", "rb");
    if (!in)
        return 2;
    char text[64];
    size_t n = 0;
    enum line_state state;
    while ((state = read_line(in, text, sizeof text)) == LINE_OK) {
        ++n;
        if (!strlen(text))
            printf("Blank line %zu\n", n);
    }
    if (fclose(in) || state != LINE_END)
        return 2;
    printf("End after %zu lines\n", n);
    return 0;
}
```

Check `state` before calling `strlen`. A successful read of an empty line gives length zero. The loop counts the line, reports it and carries on. Only after the last successful read will the next call return `LINE_END`.

## 3. Build and check the result

Choose one terminal in the folder containing `outline-blank.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra outline-blank.c bounded.c -o outline-blank.exe
.\outline-blank.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra outline-blank.c bounded.c -o outline-blank
./outline-blank
echo $?
```

**Expected result**

![Continue after an empty string. Blank line 2](../../../assets/illustrations/c-workshop/score-series/text-rows-09-result.svg)

The original file gives two messages. With a space on line two, the length becomes one and only the final message remains.

**Try it yourself.** Save a copy of the input under a different name. Insert one space on the empty line and change the program to open the copy. Recompile. Does the blank message still appear? Check whether the total changes.

[Practice guide](../../../simple-steps/compare-two-copies.md) · [File and compiler reference](../../../wiki/compare-lines.md)

[Previous](08-a-shorter-copy.md) · [Episode 509](../../../videos/scripts/meet-umicom/509-an-empty-line.md) · [Next](10-paired-read-results.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish an empty string from a stream with no more lines.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep a blank line in its place

The layout team has left a blank line between the entrance and the lift. If our reader mistakes that gap for the end, we will lose all the photographs underneath it.

## 1. Mark the gap

Open [pause-before-lift.txt](00-files.md#pause-before-lifttxt). Count down from the heading. Leave the third line completely empty. There is no space or tab on that line. The file is a text layout for this exercise, so we read it as lines rather than importing it as an album.

![Line three is empty. The photograph of the lift follows on line four.](../../../assets/illustrations/office-video/line-an-empty-line-desk.png)

## 2. Save `an-empty-line.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "row.h"
#include <stdio.h>

int main(void)
{
    FILE *in = fopen("pause-before-lift.txt", "rb");
    if (!in) {
        puts("Check the text file");
        return 1;
    }
    int failed = 0;
    for (size_t line = 1; ; ++line) {
        struct Row row;
        enum RowResult r = read_row(in, &row);
        if (r == ROW_END) {
            printf("End before line %zu\n", line);
            break;
        }
        if (r != ROW_OK) {
            puts("Cannot read a complete line");
            failed = 1;
            break;
        }
        if (row.text[0] == '\0') printf("%zu  Empty line\n", line);
        else printf("%zu  [%s]\n", line, row.text);
    }
    if (fclose(in) != 0) {
        puts("Close error");
        failed = 1;
    }
    return failed;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra an-empty-line.c row.c -o an-empty-line.exe
.\an-empty-line.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra an-empty-line.c row.c -o an-empty-line
./an-empty-line
```

## 4. Check the result

Compare your terminal with this example.

```text
1  [id,title]
2  [8,East entry]
3  Empty line
4  [30,Lift]
5  [44,Lift lobby]
6  [21,Side ramp]
End before line 7
```

A line feed on its own gives `ROW_OK` with a zero at the start of the string. There are no printable characters on that line. `ROW_END` arrives later, on the attempt to read past the sixth line.

![The reader continues after the blank line and reaches the end before seven.](../../../assets/illustrations/office-video/line-an-empty-line-result.png)

## 5. Try one change

Put a single ordinary space on line 3 of a working copy. Expect `3  [ ]`. Look between the brackets. How many characters are stored before the terminating zero?

[Previous](08-a-shorter-copy.md) · [Next](10-paired-read-results.md) · [Course contents](index.md) · [Office conversation 509](../../../videos/scripts/meet-umicom/509-an-empty-line.md)

-->
