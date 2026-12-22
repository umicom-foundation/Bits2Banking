<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/25-keep-id-and-page.md

PURPOSE:
Copy one group of search results and sort each ID together with its page number.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Sort picture numbers without losing the pages

When you write a picture number on a slip, put the page on the same piece of paper. Now you can move one without losing the other.

## 1. Cut three slips of paper

Write 30 and page 2, 17 and page 4, then 42 and page 5. Arrange the slips in increasing order of ID. Read the page numbers from left to right. You should get 4, 2, 5.

![The strip marked 17 and page 4 moves to the top.](../../../assets/illustrations/office-video/proof-keep-id-and-page-desk.png)

## 2. Save `keep-id-and-page.c`

Use the [practice folder and support files](00-files.md). Use [the print proof files](21-print-check.md).

```c
#include "proof-pages.h"
#include <stdio.h>

int main(void)
{
    struct DeskGuide guide = {0};
    struct Pages group;
    if (!open_guide("reception.csv", &guide)) return 1;
    int ready = gather_pages(&guide, "Lift", &group);
    close_guide(&guide);
    if (!ready) return 1;
    printf("Found %zu\n", group.count);
    for (size_t i = 0; i < group.count; ++i) {
        const struct Label *label = &group.item[i];
        printf("ID %d  page %zu\n", label->id, label->page);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra keep-id-and-page.c proof-pages.c desk-guide.c desk-key.c caption-range.c caption-index.c album-file.c album.c csv-picture.c record.c -o keep-id-and-page.exe
.\keep-id-and-page.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra keep-id-and-page.c proof-pages.c desk-guide.c desk-key.c caption-range.c caption-index.c album-file.c album.c csv-picture.c record.c -o keep-id-and-page
./keep-id-and-page
```

## 4. Check the result

Compare your terminal with this example.

```text
Found 3
ID 17  page 4
ID 30  page 2
ID 42  page 5
```

`gather_pages` copies the number and page into a small record called a `Label`. It asks `qsort` to move whole records. All the values needed for the report now belong to `group`, so the program can close the guide before printing. Only the first `count` records hold answers.

![A look inside the booklet confirms that page 4 shows picture 17.](../../../assets/illustrations/office-video/proof-keep-id-and-page-result.png)

## 5. Try one change

Try East entry. You should see 8 on page 3 and 55 on page 8. Ask for Arch. Found 0 is a complete reply. A loop that always prints three rows would read values it has no reason to use.

[Previous](24-check-the-labels.md) · [Next](26-pair-the-pages.md) · [Course contents](index.md) · [Office conversation 265](../../../videos/scripts/meet-umicom/265-keep-id-and-page.md)
