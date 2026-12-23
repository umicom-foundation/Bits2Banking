<!--
Umicom Bits2Banking
File: content/start/computer-to-c/compare-lines/15-which-input.md

PURPOSE:
Identify which file exceeds a line capacity and check the next read.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Locate a line that exceeds the limit

**Where does reading resume after a rejected line?**

## 1. Measure the first two lines

The buffer has 17 bytes. Reserve one byte for the terminating zero. Count `41. The while Loop` and `42. The for Loop`. They require 18 and 16 bytes of text respectively. In the other file the titles are exchanged.

![Reserve one byte for zero. while title   18 bytes including number](../../../assets/illustrations/c-workshop/score-series/text-rows-15-trace.svg)

## 2. Read `outline-read-limit.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c)

Input for this exercise · [loop-outline.txt](../../../labs/native/score-series/loop-outline.txt) · [loop-swapped.txt](../../../labs/native/score-series/loop-swapped.txt)

Save [outline-read-limit.c](../../../labs/native/score-series/outline-read-limit.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "bounded.h"

static int inspect(const char *path)
{
    FILE *in = fopen(path, "rb");
    if (!in) {
        perror(path);
        return 2;
    }
    char text[17];
    enum line_state first = read_line(in, text, sizeof text);
    if (first == LINE_BAD)
        printf("%s line 1 rejected\n", path);
    else if (first == LINE_OK)
        printf("%s line 1 fits\n", path);
    else {
        fclose(in);
        return 2;
    }
    enum line_state second = read_line(in, text, sizeof text);
    if (fclose(in))
        return 2;
    if (second == LINE_OK)
        printf("Next [%s]\n", text);
    else if (second == LINE_BAD)
        puts("Next line rejected");
    else
        return 2;
    return 0;
}

int main(void)
{
    int first = inspect("loop-outline.txt");
    int second = inspect("loop-swapped.txt");
    return first || second ? 2 : 0;
}
```

A rejected line gives `LINE_BAD`. The reader consumes the remaining bytes through the end of that line so the next call begins with a fresh line. For these plain text files the cause is length. The same reader can also reject invalid input bytes.

## 3. Build and check the result

Choose one terminal in the folder containing `outline-read-limit.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra outline-read-limit.c bounded.c -o outline-read-limit.exe
.\outline-read-limit.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra outline-read-limit.c bounded.c -o outline-read-limit
./outline-read-limit
echo $?
```

**Expected result**

![Read again after rejection. Next \[42. The for Loop\]](../../../assets/illustrations/c-workshop/score-series/text-rows-15-result.svg)

Status 0 means the program completed its inspection. The first rejection should never cause the letters `op` from lesson 41 to appear at the start of the next read.

**Try it yourself.** Increase the array to 19 bytes. Keep the two files unchanged. Compile again. All four reads should succeed. Find the two second titles and compare them with the original files.

[Practice guide](../../../simple-steps/compare-two-copies.md) · [File and compiler reference](../../../wiki/compare-lines.md)

[Previous](14-out-of-step.md) · [Episode 515](../../../videos/scripts/meet-umicom/515-which-input.md) · [Next](16-compare-lines.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Report a rejected line separately from a read error on either stream.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Name the file that needs attention

A message saying “Check line 2” leaves a question unanswered. Which copy should you open? Keep both replies from the reader until you have a chance to explain what happened.

## 1. Look up the two result fields

Read [the paired reader](00-files.md#paired-linesc). The result `PAIR_PROBLEM` tells us to stop. The individual results `left` and `right` tell us why. Two files can both have a problem at the same position.

![The right-hand file returned ROW_INVALID on the second line.](../../../assets/illustrations/office-video/line-which-input-desk.png)

## 2. Save `which-input.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "paired-lines.h"
#include <stdio.h>

static void report_input(const char *name, size_t line, enum RowResult result)
{
    if (result == ROW_INVALID)
        printf("%s  Line %zu  Check length or characters\n", name, line);
    if (result == ROW_ERROR)
        printf("%s  Line %zu  Read error\n", name, line);
}

int main(void)
{
    const char *original = "approved-prints.csv";
    const char *copy = "long-entrance.txt";
    struct LineFiles files;
    if (!open_lines(&files, original, copy)) return 1;
    int failed = 0;
    for (size_t line = 1; ; ++line) {
        struct LinePair pair;
        enum PairState state = next_lines(&files, &pair);
        if (state == PAIR_END) break;
        if (state == PAIR_PROBLEM) {
            report_input(original, line, pair.left);
            report_input(copy, line, pair.right);
            failed = 1;
            break;
        }
    }
    if (!close_lines(&files)) return 1;
    if (!failed) puts("Both inputs readable");
    return failed;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra which-input.c paired-lines.c row.c -o which-input.exe
.\which-input.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra which-input.c paired-lines.c row.c -o which-input
./which-input
```

## 4. Check the result

Compare your terminal with this example.

```text
long-entrance.txt  Line 2  Check length or characters
```

The supplied second line has more than 16 printable characters. The reader can also reject unsupported characters, so the message suggests both checks. We intentionally return 1 for this file. A clean reading here would only establish that the short reader accepts both inputs.

![Check the text of line two in long-entrance.txt.](../../../assets/illustrations/office-video/line-which-input-result.png)

## 5. Try one change

Exchange the two filename strings. The message should still name `long-entrance.txt`. Now use `short-lobby.csv` instead of the long file. Why can the inputs be readable even if their contents disagree?

[Previous](14-out-of-step.md) · [Next](16-compare-lines.md) · [Course contents](index.md) · [Office conversation 515](../../../videos/scripts/meet-umicom/515-which-input.md)

-->
