<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/24-reconcile.md

PURPOSE:
Validate two files before printing a report of additions, removals and changes.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare two files after checking both

Suppose a report says North entry has disappeared. Before you send that report, would you want to know that the second file contained a typing error?

![Invalid text on line two stops the comparison.](../../../assets/illustrations/office-video/compare-gate.png)

## 1. Prepare the comparison

Use [original.txt, revised.txt and invalid.txt](index.md). Keep [sheet.c, row.c, record.c and their headers](18-import.md) beside them. Save the following as `reconcile.c`. The first argument after the program name is the earlier file.

```c
#include "sheet.h"
#include <stdio.h>
#include <string.h>

static void report(const struct Sheet *before, const struct Sheet *after)
{
    size_t same = 0;
    for (size_t i = 0; i < before->count; ++i) {
        const struct Picture *old = &before->items[i];
        const struct Picture *now = find_id(after, old->id);
        if (now == NULL) {
            printf("Removed %d: %s\n", old->id, old->title);
        } else if (strcmp(old->title, now->title) != 0) {
            printf("Changed %d: %s -> %s\n", old->id, old->title, now->title);
        } else {
            ++same;
        }
    }
    for (size_t i = 0; i < after->count; ++i) {
        const struct Picture *now = &after->items[i];
        if (find_id(before, now->id) == NULL) {
            printf("Added %d: %s\n", now->id, now->title);
        }
    }
    printf("Unchanged: %zu\n", same);
}

int main(int argc, char *argv[])
{
    if (argc != 3) {
        puts("Supply the original file followed by the revised file");
        return 2;
    }
    struct Sheet before, after;
    int result = load_sheet(argv[1], &before);
    if (result != 0) {
        puts("Check the original sheet");
        return result;
    }
    result = load_sheet(argv[2], &after);
    if (result != 0) {
        puts("Check the revised sheet");
        return result;
    }
    /* A partial import could make a valid picture appear to be missing. */
    report(&before, &after);
    return 0;
}
```

## 2. Stop on bad data

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra reconcile.c sheet.c row.c record.c -o reconcile.exe
.\reconcile.exe original.txt invalid.txt
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra reconcile.c sheet.c row.c record.c -o reconcile
./reconcile original.txt invalid.txt
```

Expect a message about the separator on line two, then `Check the revised sheet`. The program returns 1 before calling `report`. If the file cannot be opened, the return code is 2. Neither result tells you anything about missing pictures.

## 3. Compare the valid files

**PowerShell 7**

```powershell
.\reconcile.exe original.txt revised.txt
```

**Ubuntu Bash**

```bash
./reconcile original.txt revised.txt
```

![The report gives one changed title, one removal, one addition and one unchanged picture.](../../../assets/illustrations/office-video/compare-report.png)

Read the first three lines against IDs 5, 7 and 12. Which ID accounts for `Unchanged: 1`? Find 8 in both files. It moved, but the title is identical.

## 4. Check your interpretation

Swap the two file names. Bay 3 should change back to Bay 2. The addition and removal should exchange places. Finally compare `original.txt` with itself. The only line should be `Unchanged: 3`.

This comparison relies on each picture keeping its ID across editions. It cannot recognise the same photograph given a new ID or inspect the picture itself.

[Previous](23-delta.md) · [Next · Compare two sheets](../../../simple-steps/compare-picture-files.md) · [Course contents](index.md)

[Read the office conversation for episode 144](../../../videos/scripts/meet-umicom/144-review-two-files.md) · [Compare the title lengths in five languages](28-compare-pairs.md)

[Continue · Read the column headings in a CSV file](29-csv-header.md)
