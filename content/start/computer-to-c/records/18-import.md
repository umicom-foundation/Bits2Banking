<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/18-import.md

PURPOSE:
Combine input, field checks, duplicate detection and a final close check.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Load a complete picture sheet

The working display holds one picture called Studio. You have a replacement file, but you don’t know how many entries it contains. For this exercise a sheet needs one to four valid pictures with different IDs.

![Read, collect and finish checks precede the single assignment.](../../../assets/illustrations/office-video/load-decision.png)

## 1. Define the sheet

Keep the [field parser](06-commit.md), [row reader](12-reader.md) and their headers in the practice folder. Save `sheet.h`. The array reserves four places. The count tells us how many are in use.

```c
#ifndef BTB_PICTURE_SHEET_H
#define BTB_PICTURE_SHEET_H

#include "record.h"
#include <stddef.h>

enum { PLACES = 4 };
struct Sheet {
    struct Picture items[PLACES];
    size_t count;
};

/* Matches are borrowed from the caller and last until the sheet changes. */
const struct Picture *find_id(const struct Sheet *sheet, int id);

/* A complete nonempty load returns 0. Bad data returns 1, file trouble 2.
   A failure always leaves the caller's existing sheet unchanged. */
int load_sheet(const char *path, struct Sheet *out);

#endif
```

## 2. Check the file before copying

Save `sheet.c`. Follow the functions in order. `find_id` searches only occupied places. `read_sheet` stops at the first problem, so the number of accepted rows plus one is also the next line number here. `load_sheet` opens and closes the file.

```c
#include "sheet.h"
#include "row.h"

const struct Picture *find_id(const struct Sheet *sheet, int id)
{
    for (size_t i = 0; i < sheet->count; ++i) {
        if (sheet->items[i].id == id) {
            return &sheet->items[i];
        }
    }
    return NULL;
}

static int read_sheet(FILE *in, struct Sheet *next)
{
    for (;;) {
        struct Row row;
        enum RowResult state = read_row(in, &row);
        size_t line = next->count + 1;
        if (state == ROW_ERROR) {
            return 2;
        }
        if (state == ROW_END) {
            if (next->count == 0) {
                puts("Empty sheet");
                return 1;
            }
            return 0;
        }
        if (state == ROW_INVALID) {
            printf("Line %zu: Check bytes or length\n", line);
            return 1;
        }
        struct Picture photo;
        enum Field field = parse_record(row.text, &photo);
        if (field != VALID) {
            printf("Line %zu: %s\n", line, field_message(field));
            return 1;
        }
        if (find_id(next, photo.id) != NULL) {
            printf("Line %zu: Duplicate ID %d\n", line, photo.id);
            return 1;
        }
        if (next->count == PLACES) {
            printf("Line %zu: Sheet full\n", line);
            return 1;
        }
        next->items[next->count++] = photo;
    }
}

int load_sheet(const char *path, struct Sheet *out)
{
    FILE *in = fopen(path, "rb");
    if (in == NULL) {
        printf("Cannot open %s\n", path);
        return 2;
    }
    struct Sheet next = {0};
    int result = read_sheet(in, &next);
    if (fclose(in) != 0 || result == 2) {
        printf("Incomplete read: %s\n", path);
        return 2;
    }
    /* A complete read and a successful close precede the only publication. */
    if (result == 0) {
        *out = next;
    }
    return result;
}
```

The caller’s sheet changes in just one place. Even a failure while closing the stream leaves the previous picture on display.

## 3. Try a repeated ID

Save `import-sheet.c`. Make sure [repeated.txt and original.txt](index.md) are in this folder.

```c
#include "sheet.h"
#include <stdio.h>

int main(int argc, char *argv[])
{
    if (argc != 2) {
        puts("Supply one sheet name");
        return 2;
    }
    struct Sheet live = {{{42, "Studio"}}, 1};
    int result = load_sheet(argv[1], &live);
    printf("%s %zu\n", result == 0 ? "Loaded" : "Kept", live.count);
    for (size_t i = 0; i < live.count; ++i) {
        printf("%d: %s\n", live.items[i].id, live.items[i].title);
    }
    return result;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra import-sheet.c sheet.c row.c record.c -o import-sheet.exe
.\import-sheet.exe repeated.txt
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra import-sheet.c sheet.c row.c record.c -o import-sheet
./import-sheet repeated.txt
```

You should see `Line 3: Duplicate ID 5`, `Kept 1` and `42: Studio`. The result code is 1 for this deliberately invalid input.

## 4. Load the complete sheet

**PowerShell 7**

```powershell
.\import-sheet.exe original.txt
```

**Ubuntu Bash**

```bash
./import-sheet original.txt
```

![A repeated ID leaves Studio visible while the valid file loads three pictures.](../../../assets/illustrations/office-video/load-close.png)

Expect `Loaded 3` and the three original captions. Each run starts with Studio in memory. Neither command changes a file on disk. If you get `Cannot open`, check the file name and terminal folder. If you get `Empty sheet`, open the file and check that you saved the rows.

[Previous](17-batch.md) · [Next · How do we check both sides of a limit?](19-boundaries.md) · [Course contents](index.md)

[Read the office conversation for episode 138](../../../videos/scripts/meet-umicom/138-check-a-file.md) · [Compare the duplicate ID in five languages](27-compare-duplicates.md)
