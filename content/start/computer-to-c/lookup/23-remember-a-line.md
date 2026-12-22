<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/23-remember-a-line.md

PURPOSE:
Use a validated picture ID to remember where it first appeared.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find both lines with the same ID

A line number gets the editor to the second occurrence. It helps to send the first line as well. Keep a small table in memory as you read the file once.

## 1. Draw a strip of numbered boxes

Draw boxes 8 and 30. Leave a zero in each. Start with the first photograph. When you read a number, look in its box. If you find zero, replace it with the current line number. If you find a line number, stop and read it aloud.

![ID 8 occurred on line 2 and ID 30 on line 3.](../../../assets/illustrations/office-video/proof-remember-a-line-desk.png)

## 2. Save `remember-a-line.c`

Use the [practice folder and support files](00-files.md). Use [the print proof files](21-print-check.md).

```c
#include "csv-picture.h"
#include <stdio.h>
#include <string.h>

static int inspect(FILE *file)
{
    size_t first[1000] = {0};
    char text[CSV_LIMIT + 1];
    if (csv_line(file, text) != CSV_LINE || strcmp(text, "id,title"))
        return 0;
    for (size_t line = 2; ; ++line) {
        enum CsvRead state = csv_line(file, text);
        if (state == CSV_END) {
            puts("No repeated ID found");
            return 1;
        }
        struct Picture picture;
        if (state != CSV_LINE || !csv_picture(text, &picture))
            return 0;
        int id = picture.id;
        if (id < 1 || id > 999) return 0;
        if (first[id]) {
            printf("ID %d  lines %zu and %zu\n", id, first[id], line);
            return 1;
        }
        first[id] = line;
    }
}

int main(void)
{
    FILE *file = fopen("repeat-id.csv", "rb");
    if (!file) return 1;
    int ok = inspect(file);
    if (fclose(file) != 0) ok = 0;
    if (!ok) puts("Could not finish the check");
    return !ok;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra remember-a-line.c csv-picture.c record.c -o remember-a-line.exe
.\remember-a-line.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra remember-a-line.c csv-picture.c record.c -o remember-a-line
./remember-a-line
```

## 4. Check the result

Compare your terminal with this example.

```text
ID 8  lines 2 and 4
```

The array has positions 0 through 999. This file format limits IDs to 1 through 999. The check before the subscript keeps the index within that range. In `first[8]` the number 8 selects the box. Its contents, 2, tell us where to look. The program succeeds if it can answer the question. It stops at the first repeat and makes no claim about the rest of the file.

![The second eight finds the line number stored earlier.](../../../assets/illustrations/office-video/proof-remember-a-line-result.png)

## 5. Try one change

Use `reception.csv`. The original guide repeats some captions. Its IDs are all different, so the answer should be No repeated ID found.

[Previous](22-read-the-refusal.md) · [Next](24-check-the-labels.md) · [Course contents](index.md) · [Office conversation 263](../../../videos/scripts/meet-umicom/263-remember-a-line.md)
