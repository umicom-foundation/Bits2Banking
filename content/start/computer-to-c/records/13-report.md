<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/13-report.md

PURPOSE:
Connect the row reader to the record parser and report source line numbers.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Report an error on the right line

You receive a three-line sheet. The message “Check ID” would leave you searching through the whole file. Which line should the editor open?

![The stray x sits between 12 and the colon on line two.](../../../assets/illustrations/office-video/inspect-marks.png)

## 1. Put the two checks together

Keep [record.h and record.c](06-commit.md), [row.h and row.c](12-reader.md) and [invalid.txt](index.md) in the same folder. Save the following as `inspect.c`. The program name occupies `argv[0]`. The file name goes in `argv[1]`, so we expect two arguments in all.

```c
#include "record.h"
#include "row.h"

int main(int argc, char *argv[])
{
    if (argc != 2) {
        puts("Supply one file name");
        return 2;
    }
    FILE *in = fopen(argv[1], "rb");
    if (in == NULL) {
        puts("Cannot open sheet");
        return 2;
    }
    size_t line = 0;
    int result = 0;
    for (;;) {
        struct Row row;
        enum RowResult state = read_row(in, &row);
        if (state == ROW_END || state == ROW_ERROR) {
            if (state == ROW_ERROR) {
                result = 2;
            }
            break;
        }
        ++line;
        if (state == ROW_INVALID) {
            printf("Line %zu: Check bytes or length\n", line);
            result = 1;
            continue;
        }
        struct Picture photo;
        enum Field field = parse_record(row.text, &photo);
        printf("Line %zu: %s\n", line, field_message(field));
        if (field != VALID) {
            result = 1;
        }
    }
    if (fclose(in) != 0 || result == 2) {
        puts("Inspection incomplete");
        return 2;
    }
    return result;
}
```

## 2. Follow the counter

A complete or rejected row advances `line` once. A read error or normal end does not. Only complete text goes to `parse_record`. On line two that function reads the digits and finds `x` where the colon belongs.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra inspect.c record.c row.c -o inspect.exe
.\inspect.exe invalid.txt
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra inspect.c record.c row.c -o inspect
./inspect invalid.txt
```

![The report identifies line two and confirms line three could still be read.](../../../assets/illustrations/office-video/inspect-terminal.png)

## 3. Correct a copy

Save a copy as `corrected.txt`. On line two change `12x: South gate` to `12: South gate`. Run the same program again.

**PowerShell 7**

```powershell
.\inspect.exe corrected.txt
```

**Ubuntu Bash**

```bash
./inspect corrected.txt
```

Expect three `OK` messages. A result code of 1 means at least one row failed. Code 2 means the inspection could not finish. Code 0 means the individual lines passed. Try [repeated.txt](index.md). Every row passes by itself. We’ll need to remember earlier pictures to notice the repeated ID.

[Previous](12-reader.md) · [Next · Why did all the pictures get the last caption?](14-store.md) · [Course contents](index.md)

[Read the office conversation for episode 133](../../../videos/scripts/meet-umicom/133-which-line.md) · [Compare the duplicate ID in five languages](27-compare-duplicates.md)
