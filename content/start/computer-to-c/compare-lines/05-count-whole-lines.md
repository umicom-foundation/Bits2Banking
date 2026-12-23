<!--
Umicom Bits2Banking
File: content/start/computer-to-c/compare-lines/05-count-whole-lines.md

PURPOSE:
Count complete text lines and distinguish a rejected line from end of input.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Count complete lines

**Does a blank line count towards the total?**

## 1. Number the rows

Open `loop-outline.txt` and `loop-gap.txt`. Write the number of the line beside each entry on paper. In the second file leave a line number for the empty row after lesson 41.

![Number the lines in each file. 2    42     2    \[blank\]](../../../assets/illustrations/c-workshop/score-series/text-rows-05-trace.svg)

## 2. Read `outline-line-count.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c)

Input for this exercise · [loop-outline.txt](../../../labs/native/score-series/loop-outline.txt) · [loop-gap.txt](../../../labs/native/score-series/loop-gap.txt)

Save [outline-line-count.c](../../../labs/native/score-series/outline-line-count.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "bounded.h"

int main(int argc, char **argv)
{
    if (argc != 2)
        return 2;
    FILE *in = fopen(argv[1], "rb");
    if (!in)
        return 2;
    size_t count = 0;
    char line[64];
    enum line_state state;
    while ((state = read_line(in, line, sizeof line)) == LINE_OK)
        ++count;
    if (fclose(in) || state != LINE_END) {
        puts("Could not count the complete file");
        return 2;
    }
    printf("Lines %zu\n", count);
    return 0;
}
```

The helper `read_line` returns `LINE_OK` for a complete line, even when it contains no text. It accepts a final line without a newline. After each successful read the loop adds one to `count`. Only `LINE_END` confirms that the loop reached the end normally. A rejected line or a read error makes the count incomplete.

### Using `bounded.c`

The line reader distinguishes a complete line from the end of the stream and reports input that cannot fit. Check its return value before using the buffer.

## 3. Build and check the result

Choose one terminal in the folder containing `outline-line-count.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra outline-line-count.c bounded.c -o outline-line-count.exe
.\outline-line-count.exe loop-outline.txt
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra outline-line-count.c bounded.c -o outline-line-count
./outline-line-count loop-outline.txt
echo $?
```

**Expected result**

![Count the original first. Lines 4](../../../assets/illustrations/c-workshop/score-series/text-rows-05-result.svg)

The original file contains four lines. A blank line in the second file changes the count even though both files list the same four lessons.

**Try it yourself.** Run the same executable again with `loop-gap.txt` in place of `loop-outline.txt`. Expect five lines. Which lesson now appears on line three? Check by looking at the file.

[Practice guide](../../../simple-steps/compare-two-copies.md) · [File and compiler reference](../../../wiki/compare-lines.md)

[Previous](04-half-a-heading.md) · [Episode 505](../../../videos/scripts/meet-umicom/505-count-whole-lines.md) · [Next](06-read-in-pairs.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Tell a complete short line from an unreadable one or the end of input.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Count complete lines with the course reader

We need the line number the printer sees. A count of how many times we filled a buffer will not do. The course already has a small reader for the short labels in these exercises.

## 1. Check the four possible replies

Read [row.h](00-files.md#rowh). `ROW_OK` means we have a complete line, possibly empty. `ROW_END` means there is no next line. `ROW_INVALID` means the text is outside the reader’s limits. `ROW_ERROR` means an input error occurred. Read `row.text` only after `ROW_OK`.

![Only ROW_OK provides a new line to inspect.](../../../assets/illustrations/office-video/line-count-whole-lines-desk.png)

## 2. Save `count-whole-lines.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "row.h"
#include <stdio.h>

int main(void)
{
    FILE *in = fopen("approved-prints.csv", "rb");
    if (!in) {
        puts("Cannot open original");
        return 1;
    }
    size_t count = 0;
    int failed = 0;
    for (;;) {
        struct Row row;
        enum RowResult state = read_row(in, &row);
        if (state == ROW_END) break;
        if (state != ROW_OK) {
            printf("Line %zu  %s\n", count + 1,
                   state == ROW_INVALID ? "Check text" : "Read error");
            failed = 1;
            break;
        }
        printf("%zu  [%s]\n", ++count, row.text);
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
gcc -std=c17 -Wall -Wextra count-whole-lines.c row.c -o count-whole-lines.exe
.\count-whole-lines.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra count-whole-lines.c row.c -o count-whole-lines
./count-whole-lines
```

## 4. Check the result

Compare your terminal with this example.

```text
1  [id,title]
2  [8,East entry]
3  [30,Lift]
4  [44,Lift lobby]
5  [21,Side ramp]
```

The [reader](00-files.md#rowc) accepts up to 16 printable ASCII characters per line. LF and CRLF endings are removed. A final nonempty line also counts without a newline. It rejects tabs, embedded zeroes and a CR on its own. The square brackets come from `printf`.

![There are five complete lines including the heading.](../../../assets/illustrations/office-video/line-count-whole-lines-result.png)

## 5. Try one change

Read `long-entrance.txt` instead. After the heading, expect `Line 2  Check text`. The file is readable. The second line is longer than this particular reader allows.

[Previous](04-half-a-heading.md) · [Next](06-read-in-pairs.md) · [Course contents](index.md) · [Office conversation 505](../../../videos/scripts/meet-umicom/505-count-whole-lines.md)

-->
