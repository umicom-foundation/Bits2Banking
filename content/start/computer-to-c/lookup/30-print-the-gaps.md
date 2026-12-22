<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/30-print-the-gaps.md

PURPOSE:
Print each page in a group with a separator between neighbouring results.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Print a comma between page numbers

Try reading the index to someone over the phone. After a comma they expect another page number. A comma at the end makes it sound as if a number is missing.

## 1. Read three entries aloud

Start with the last entry, West door. It needs no comma. East entry needs one between pages 3 and 8. Lift needs two. Write the first page and then add a comma and a space before every remaining page.

![A single page needs no comma and two pages need one.](../../../assets/illustrations/office-video/print-print-the-gaps-desk.png)

## 2. Save `print-the-gaps.c`

Use the [practice folder and support files](00-files.md). Read [the index instructions](28-printed-index.md).

```c
#include "desk-guide.h"
#include <stdio.h>

int main(void)
{
    struct DeskGuide guide = {0};
    if (!open_guide("reception.csv", &guide)) return 1;
    const struct Slip *list = guide.list;
    for (size_t i = 0; i < guide.book.count; ) {
        struct Matches group = caption_range(list, guide.book.count,
                                             list[i].picture.title);
        size_t page = list[i].page;
        printf("%s  ", guide.book.items[page - 1].title);
        for (size_t j = i; j < group.stop; ++j) {
            if (j != i) printf(", ");
            printf("%zu", list[j].page);
        }
        putchar('\n');
        i = group.stop;
    }
    close_guide(&guide);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra print-the-gaps.c desk-guide.c desk-key.c caption-range.c caption-index.c album-file.c album.c csv-picture.c record.c -o print-the-gaps.exe
.\print-the-gaps.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra print-the-gaps.c desk-guide.c desk-key.c caption-range.c caption-index.c album-file.c album.c csv-picture.c record.c -o print-the-gaps
./print-the-gaps
```

## 4. Check the result

Compare your terminal with this example.

```text
Bay lift  9
East entry  3, 8
Lift  2, 4, 5
Lift lobby  7
Side ramp  6
West door  1
```

The outer loop starts at the first slip of a heading. It searches for a key taken from the index itself, so at least one slip must match and `group.stop` is beyond `i`. The inner loop prints those pages. The first position changes with every heading. Compare `j` with `i`, even when the heading starts halfway down the index.

![Each new heading begins with a number and has no trailing comma.](../../../assets/illustrations/office-video/print-print-the-gaps-result.png)

## 5. Try one change

Try `two-lifts.csv` from [the earlier exercise](../growing/33-reception.md). The Lift line should end with `2, 4` and the two remaining headings each have a single page. Restore the nine-page file.

[Previous](29-choose-a-heading.md) · [Next](31-consecutive-pages.md) · [Course contents](index.md) · [Office conversation 269](../../../videos/scripts/meet-umicom/269-print-the-gaps.md)
