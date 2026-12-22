<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/19-read-back.md

PURPOSE:
Compare the saved copy with the requested edition in display order.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the file the printer will receive

All three names are correct but the wrong photograph is on the cover. An ID lookup can find each picture anywhere. For a print order the first row has a job of its own.

## 1. Identify the cover

Keep `print-one.csv` from the previous exercise. If you haven’t saved it, use `approved.csv` from the sample files. Open both `approved.csv` and `wrong-cover.csv` and look at the first picture. We’ll ask the program to compare the number and title at each position.

![Both sheets contain the same photos with a different first row.](../../../assets/illustrations/office-video/caption-read-back-desk.png)

## 2. Save `read-back.c`

Use the [practice folder and support files](00-files.md). The compile command names every C file for this example. Keep the matching header files in the same folder.

```c
#include "corrections.h"
#include "csv-sheet.h"

int main(int argc, char *argv[])
{
    struct Sheet expected, actual;
    if (argc != 2) {
        puts("Supply the copy to check");
        return 1;
    }
    if (load_csv_sheet("approved.csv", &expected) != 0 ||
        load_csv_sheet(argv[1], &actual) != 0) return 1;
    if (actual.count != expected.count) {
        puts("Different number of pictures");
        return 1;
    }
    for (size_t i = 0; i < expected.count; ++i) {
        const struct Picture *a = &expected.items[i];
        const struct Picture *b = &actual.items[i];
        if (!same_picture(a, b)) {
            printf("Position %zu: expected %d [%s], got %d [%s]\n",
                   i + 1, a->id, a->title, b->id, b->title);
            return 1;
        }
    }
    puts("Names and order agree");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra read-back.c corrections.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o read-back.exe
.\read-back.exe print-one.csv
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra read-back.c corrections.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o read-back
./read-back print-one.csv
```

## 4. Check the result

Compare your terminal with this example.

```text
Names and order agree
```

The count check comes before the loop so both sheets have an entry at each position we examine. The first array index is zero, but we report position one to the person holding the printout. The heading is outside that count.

![The first difference is between IDs 5 and 12.](../../../assets/illustrations/office-video/caption-read-back-result.png)

## 5. Try one change

Run with `wrong-cover.csv`. Expect `Position 1: expected 5 [Loading bay], got 12 [West door]`. Try `exhibit.csv`. This time the first number matches and the title differs. Comparing the decoded rows lets equivalent quoting pass.

[Previous](18-new-copy.md) · [Next](20-editor.md) · [Course contents](index.md) · [Office conversation 183](../../../videos/scripts/meet-umicom/183-read-back.md)
