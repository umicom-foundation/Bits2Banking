<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/26-problem-line.md

PURPOSE:
Keep a file line number separate from the number of accepted cards.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Report the first card that needs attention

You receive three lists. One has a letter in a number. Another reuses a name. The last asks for a fifth place. A useful reply tells the editor which line to inspect.

## 1. Count the heading once

Open [the sample lists](00-files.md#front-desktxt). Set the heading at line 1. Point to the first card at line 2. After two accepted cards, the next one will be on line 4. Read [the file helper](00-files.md#shelf-filec) alongside the text.

![Line 3 is the second card in this file.](../../../assets/illustrations/office-video/names-problem-line-desk.png)

## 2. Save `problem-line.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "shelf-file.h"
#include <stdio.h>

static void check(const char *name)
{
    struct Shelf s = {0};
    struct Report report = load_shelf(name, &s);
    printf("%s  ", name);
    if (report.result == SHELF_ROW)
        printf("Line %zu  %s\n", report.line, change_message(report.detail));
    else
        puts(shelf_message(report.result));
}

int main(void)
{
    check("desk-letter.txt");
    check("desk-clash.txt");
    check("desk-fifth.txt");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra problem-line.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o problem-line.exe
.\problem-line.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra problem-line.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o problem-line
./problem-line
```

## 4. Check the result

Compare your terminal with this example.

```text
desk-letter.txt  Line 3  Check the number
desk-clash.txt  Line 4  Name already used
desk-fifth.txt  Line 6  Four places in use
```

The reader returns a `Report`. Its first field gives the outcome. For `SHELF_ROW` the other two fields tell you where the reader stopped and why. It stops at the first problem, so every preceding card has been accepted into the temporary list.

![Every reply identifies the first problem in that file.](../../../assets/illustrations/office-video/names-problem-line-result.png)

## 5. Try one change

Change the second call to use `desk-wide.txt`. The reader should point to line 2 and mention line length or characters. Count every character including the equals sign.

[Previous](25-read-the-header.md) · [Next](27-keep-my-list.md) · [Course contents](index.md) · [Office conversation 338](../../../videos/scripts/meet-umicom/338-problem-line.md)
