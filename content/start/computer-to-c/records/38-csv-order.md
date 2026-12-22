<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/38-csv-order.md

PURPOSE:
Find the first position where two otherwise equivalent picture lists differ.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check which photograph comes first

The page designer takes the first picture on the sheet for the cover. All three captions are correct. Why has the cover changed?

![Picture 12 has moved ahead of picture 5.](../../../assets/illustrations/office-video/cover-files.png)

## 1. Move a picture

Keep [exhibit.csv](33-csv-picture.md) and [captions.txt](37-csv-content.md). Save the following as `moved.csv`.

```text
id,title
12,"Door ""A"""
8,"East, door"
5,Bay 2
```

Try the [previous program](37-csv-content.md) first. Look for three matches.

**PowerShell 7**

```powershell
.\same-pictures.exe captions.txt moved.csv
```

**Ubuntu Bash**

```bash
./same-pictures captions.txt moved.csv
```

## 2. Compare corresponding positions

Save `first-move.c` with [the shared files](36-csv-load.md). Start at position zero in both arrays. Check that both still have a picture at the position before reading either number.

```c
#include "csv-sheet.h"

int main(int argc, char *argv[])
{
    if (argc != 3) {
        puts("Supply two CSV file names");
        return 2;
    }
    struct Sheet before, after;
    int result = load_csv_sheet(argv[1], &before);
    if (result == 0) {
        result = load_csv_sheet(argv[2], &after);
    }
    if (result != 0) {
        return result;
    }
    size_t i = 0;
    while (i < before.count && i < after.count) {
        int expected = before.items[i].id;
        int actual = after.items[i].id;
        if (expected != actual) {
            printf("Position %zu: expected %d, found %d\n", i + 1, expected, actual);
            return 1;
        }
        ++i;
    }
    if (before.count != after.count) {
        printf("One list ends before position %zu\n", i + 1);
        return 1;
    }
    puts("Same ID order");
    return 0;
}
```

## 3. Find the first difference

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra first-move.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o first-move.exe
.\first-move.exe exhibit.csv moved.csv
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra first-move.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o first-move
./first-move exhibit.csv moved.csv
```

![The pictures match, but the first position holds the wrong ID.](../../../assets/illustrations/office-video/cover-compare.png)

Expect `Position 1: expected 5, found 12` and a result code of 1. We add one to the array position for the designer. The heading is outside the list of pictures.

Compare `exhibit.csv` with itself. You should get `Same ID order`. Now try a copy with just a changed caption. The order check still passes. Run the content check too when both the text and the cover matter.

[Previous](37-csv-content.md) · [Next · How can we check the writer without trusting the reader?](39-csv-bytes.md) · [Course contents](index.md)

[Read the office conversation for episode 154](../../../videos/scripts/meet-umicom/154-cover-moved.md) · [Picture record reference](../../../wiki/picture-records.md)
