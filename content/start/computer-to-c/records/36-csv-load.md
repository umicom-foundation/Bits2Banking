<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/36-csv-load.md

PURPOSE:
Read an entire CSV sheet and keep the previous one after a failed load.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the whole CSV list before displaying it

A review of the first three pictures says all the lines are readable. Now someone asks you to open picture 5. Which one?

![Lines two and four refer to picture five.](../../../assets/illustrations/office-video/csv-repeat.png)

## 1. Save a file that exposes the problem

Save the following as `conflict.csv`. Keep the header on line one. If you still have [read-export](33-csv-picture.md), run it with `conflict.csv`. You should see both entries for 5.

```text
id,title
5,Bay 2
8,"East, door"
5,Bay 3
```

## 2. Decide who closes the file

The stream version reads an already open file. Its caller will close it. The file name version opens its own file and must check the close before changing the displayed sheet. Save these declarations as `csv-sheet.h`.

```c
#ifndef BTB_CSV_SHEET_H
#define BTB_CSV_SHEET_H

#include "sheet.h"
#include <stdio.h>

/* Zero means success, one means invalid data, two means file trouble.
   The stream stays with its caller. The path version also checks close. */
int read_csv_sheet(FILE *file, struct Sheet *out);
int load_csv_sheet(const char *path, struct Sheet *out);

#endif
```

## 3. Store only complete lists

Use the [sheet, row and record files](18-import.md) together with [the CSV picture files](33-csv-picture.md). Save `csv-sheet.c`. We can reuse `find_id` because both file formats give us the same `struct Picture`.

```c
#include "csv-sheet.h"
#include "csv-picture.h"
#include <string.h>

int read_csv_sheet(FILE *file, struct Sheet *out)
{
    struct Sheet next = {0};
    char line[CSV_LIMIT + 1];
    enum CsvRead state = csv_line(file, line);
    if (state == CSV_IO) {
        return 2;
    }
    if (state != CSV_LINE || strcmp(line, "id,title") != 0) {
        puts("Line 1: expected id,title");
        return 1;
    }
    for (;;) {
        state = csv_line(file, line);
        if (state == CSV_IO) {
            return 2;
        }
        if (state == CSV_END) {
            break;
        }
        size_t number = next.count + 2;
        struct Picture picture;
        if (state != CSV_LINE || !csv_picture(line, &picture)) {
            printf("Line %zu: check CSV picture\n", number);
            return 1;
        }
        if (find_id(&next, picture.id) != NULL) {
            printf("Line %zu: duplicate ID %d\n", number, picture.id);
            return 1;
        }
        if (next.count == PLACES) {
            printf("Line %zu: sheet full\n", number);
            return 1;
        }
        next.items[next.count++] = picture;
    }
    if (next.count == 0) {
        puts("No pictures");
        return 1;
    }
    *out = next;
    return 0;
}

int load_csv_sheet(const char *path, struct Sheet *out)
{
    FILE *file = fopen(path, "rb");
    if (file == NULL) {
        printf("Cannot open %s\n", path);
        return 2;
    }
    /* Keep the stream result private until the file closes cleanly. */
    struct Sheet next;
    int result = read_csv_sheet(file, &next);
    if (fclose(file) != 0 || result == 2) {
        printf("File access error: %s\n", path);
        return 2;
    }
    if (result == 0) {
        *out = next;
    }
    return result;
}
```

After the heading, the next line is number two. Every accepted picture adds one. Since this reader stops at the first bad row, `next.count + 2` gives its line number. The earlier four-picture limit still applies.

## 4. See what’s left on display

Save `load-export.c`. It starts with one picture. Each new run starts afresh.

```c
#include "csv-sheet.h"

int main(int argc, char *argv[])
{
    if (argc != 2) {
        puts("Supply one CSV file name");
        return 2;
    }
    struct Sheet shown = {{{42, "Studio"}}, 1};
    int result = load_csv_sheet(argv[1], &shown);
    printf("%s %zu\n", result == 0 ? "Loaded" : "Kept", shown.count);
    for (size_t i = 0; i < shown.count; ++i) {
        printf("%d: %s\n", shown.items[i].id, shown.items[i].title);
    }
    return result;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra load-export.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o load-export.exe
.\load-export.exe conflict.csv
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra load-export.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o load-export
./load-export conflict.csv
```

![The inspection can read all the rows. The importer keeps the old display.](../../../assets/illustrations/office-video/csv-import.png)

Expect a duplicate on line four, `Kept 1` and `42: Studio`. Run again with the valid [exhibit.csv](33-csv-picture.md).

**PowerShell 7**

```powershell
.\load-export.exe exhibit.csv
```

**Ubuntu Bash**

```bash
./load-export exhibit.csv
```

You should see `Loaded 3` and three pictures. If the compiler can’t find `find_id`, check that `sheet.c` is in your command as well as `csv-sheet.c`.

[Previous](35-csv-reject.md) · [Next · Can two different files describe the same photographs?](37-csv-content.md) · [Course contents](index.md)

[Read the office conversation for episode 152](../../../videos/scripts/meet-umicom/152-file-or-row.md) · [Picture record reference](../../../wiki/picture-records.md)
