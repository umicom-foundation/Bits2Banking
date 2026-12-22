<!--
Umicom Bits2Banking
File: content/start/computer-to-c/compare-lines/15-which-input.md

PURPOSE:
Report a rejected line separately from a read error on either stream.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
