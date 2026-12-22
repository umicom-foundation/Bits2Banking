<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/37-csv-content.md

PURPOSE:
Match a plain picture sheet against a CSV file by number and exact title.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare the pictures in two file formats

The text editor shows three lines in one file and four in the other. One has more quotation marks too. Before declaring a mismatch, decide what you need to compare.

![The plain sheet and CSV file describe the same three photographs.](../../../assets/illustrations/office-video/content-files.png)

## 1. Write the plain version

Save `captions.txt` exactly as shown. The pair of quotation marks around A belongs to the title. The comma in East, door is ordinary text in this file.

```text
5: Bay 2
8: East, door
12: Door "A"
```

## 2. Read each version with its own reader

Use [exhibit.csv](33-csv-picture.md) as the second file. In `same-pictures.c` call `load_sheet` for the plain format and `load_csv_sheet` for the CSV format. The two readers both check for duplicate IDs before we compare the sheets.

```c
#include "csv-sheet.h"
#include <string.h>

static int same_pictures(const struct Sheet *plain, const struct Sheet *csv)
{
    if (plain->count != csv->count) {
        return 0;
    }
    for (size_t i = 0; i < plain->count; ++i) {
        const struct Picture *left = &plain->items[i];
        const struct Picture *right = find_id(csv, left->id);
        if (right == NULL || strcmp(left->title, right->title) != 0) {
            return 0;
        }
    }
    return 1;
}

int main(int argc, char *argv[])
{
    if (argc != 3) {
        puts("Supply a plain list followed by a CSV file");
        return 2;
    }
    struct Sheet plain, csv;
    int result = load_sheet(argv[1], &plain);
    if (result == 0) {
        result = load_csv_sheet(argv[2], &csv);
    }
    if (result != 0) {
        return result;
    }
    if (!same_pictures(&plain, &csv)) {
        puts("Different pictures or titles");
        return 1;
    }
    printf("Matched %zu pictures by ID and title\n", plain.count);
    return 0;
}
```

## 3. Match by number

Keep the [supporting files](36-csv-load.md) beside your program. The headings and separators have already done their job by the time `same_pictures` is called.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra same-pictures.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o same-pictures.exe
.\same-pictures.exe captions.txt exhibit.csv
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra same-pictures.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o same-pictures
./same-pictures captions.txt exhibit.csv
```

![Three matched IDs have identical titles.](../../../assets/illustrations/office-video/content-match.png)

Expect `Matched 3 pictures by ID and title`. Why check the counts first? If a fourth picture appeared only in the CSV file, looking up each original ID would still find all three.

Save a copy of the CSV file and change `Bay 2` to `Bay 3`. Try the copy. Expect `Different pictures or titles`. Now swap two whole picture lines in an unchanged copy. Should order affect this particular check?

[Previous](36-csv-load.md) · [Next · Why is the wrong picture on the cover?](38-csv-order.md) · [Course contents](index.md)

[Read the office conversation for episode 153](../../../videos/scripts/meet-umicom/153-different-files.md) · [Picture record reference](../../../wiki/picture-records.md)
