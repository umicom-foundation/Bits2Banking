<!--
Umicom Bits2Banking
File: content/start/computer-to-c/print-report/04-read-the-slip.md

PURPOSE:
Require exactly one matching line and a normal end of input.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check a saved line and the end of the file

Islam can see the right text at the top of the file. A second line might be hiding below it. Read the expected line first, then ask the reader for one more.

## 1. Keep the file from the previous exercise

Use [the single print exercise](03-single-proof.md) to produce `sample-slip.txt`. Alternatively, use a text editor in an empty practice folder to save exactly `10:00 B 09:57 3` on one line, without a heading. Save the two row files from the [setup page](00-files.md).

![The files have the same first line. Only one has another record.](../../../assets/illustrations/office-video/report-read-the-slip-desk.png)

## 2. Save `read-the-slip.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "row.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    FILE *file = fopen("sample-slip.txt", "rb");
    if (!file) {
        fputs("Check sample-slip.txt\n", stderr);
        return 1;
    }
    struct Row row;
    enum RowResult first = read_row(file, &row);
    int matches = first == ROW_OK && strcmp(row.text, "10:00 B 09:57 3") == 0;
    enum RowResult next = matches ? read_row(file, &row) : first;
    int closed = fclose(file) == 0;
    if (!closed || next == ROW_ERROR) puts("File error");
    else if (!matches) puts("Check the first line");
    else if (next != ROW_END) puts("Check after the first line");
    else {
        puts("One matching line");
        return 0;
    }
    return 1;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra read-the-slip.c row.c -o read-the-slip.exe
.\read-the-slip.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra read-the-slip.c row.c -o read-the-slip
./read-the-slip
```

## 4. Check the result

Compare your terminal with this example.

```text
One matching line
```

A normal line ending finishes the first line. Another blank line is a second record. The row reader accepts a final line with or without its line ending. This comparison checks the text of the record and the number of lines. It permits different line ending conventions.

![A normal end is different from reading another line or encountering an error.](../../../assets/illustrations/office-video/report-read-the-slip-result.png)

## 5. Try one change

Make a separate file named `two-slips.txt` with two copies of the line. Change the filename in the example and compile again. Expect `Check after the first line`. Now try changing the first line number to 2.

[Previous](03-single-proof.md) · [Next](05-hold-the-tray.md) · [Course contents](index.md) · [Office conversation 456](../../../videos/scripts/meet-umicom/456-read-the-slip.md)
