<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/07-desk-repeats.md

PURPOSE:
Report each group of repeated search keys once with its page numbers.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# List all the repeated headings

The proofreader has time to review repeated headings before the next print. Give her one line per heading, in alphabetical order, with all its page numbers.

## 1. Make a list for the proofreader

Use the nine photographs in `reception.csv`. Make a lower-case copy of each title on paper. Underline every name that appears at least twice. Keep the original page numbers beside the words.

![Two of the displayed headings occur on multiple pages.](../../../assets/illustrations/office-video/desk-desk-repeats-desk.png)

## 2. Save `desk-repeats.c`

Use the [practice folder and support files](00-files.md). Keep the [nine-picture guide](00-files.md#receptioncsv) in the same folder.

```c
#include "desk-guide.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct DeskGuide guide = {0};
    if (!open_guide("reception.csv", &guide)) return 1;
    const struct Slip *list = guide.list;
    size_t n = guide.book.count;
    size_t groups = 0;
    for (size_t i = 0; i < n; ) {
        size_t stop = i + 1;
        const char *key = list[i].picture.title;
        while (stop < n && strcmp(list[stop].picture.title, key) == 0)
            ++stop;
        if (stop - i >= 2) {
            printf("%s", key);
            for (size_t j = i; j < stop; ++j) printf("  %zu", list[j].page);
            putchar('\n');
            ++groups;
        }
        i = stop;
    }
    printf("Headings to review  %zu\n", groups);
    close_guide(&guide);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra desk-repeats.c desk-guide.c desk-key.c caption-range.c caption-index.c album-file.c album.c csv-picture.c record.c -o desk-repeats.exe
.\desk-repeats.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra desk-repeats.c desk-guide.c desk-key.c caption-range.c caption-index.c album-file.c album.c csv-picture.c record.c -o desk-repeats
./desk-repeats
```

## 4. Check the result

Compare your terminal with this example.

```text
east entry  3  8
lift  2  4  5
Headings to review  2
```

Use a single walk down the sorted slips when you want every group. Even a group of one moves the starting position forward. The condition `stop < n` guards the read. The outer loop has no automatic increment because the next group starts exactly at `stop`.

![Raising the threshold to three leaves only lift.](../../../assets/illustrations/office-video/desk-desk-repeats-result.png)

## 5. Try one change

Change the minimum from 2 to 3. The lift group should remain. Why does the count of headings become one when there are still three pictures in that group?

[Previous](06-desk-matches.md) · [Next](08-desk-prefix.md) · [Course contents](index.md) · [Office conversation 250](../../../videos/scripts/meet-umicom/250-desk-repeats.md)
