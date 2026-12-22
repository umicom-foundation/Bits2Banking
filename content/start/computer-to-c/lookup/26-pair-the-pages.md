<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/26-pair-the-pages.md

PURPOSE:
Use two positions to compare the old and new page for each picture under a heading.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Match pages in the old and new guides

The editor wants a small table showing which lift photographs moved, which stayed on the same page and which appear under the heading in just one guide.

## 1. Read a row with a missing page

Write Old and New at the top of two columns. Put 17 on the first row. It was on page 4. Its new title is North lift. Write 0 in the New column to mean that this ID has no page under the exact heading Lift in the new guide.

![Both copies put picture 30 on page 2.](../../../assets/illustrations/office-video/proof-pair-the-pages-desk.png)

## 2. Save `pair-the-pages.c`

Use the [practice folder and support files](00-files.md). Save [the four proof files](21-print-check.md). This exercise supplies both lists in memory.

```c
#include "proof-walk.h"
#include <stdio.h>

int main(void)
{
    const struct Pages old = {
        .item = {{17, 4}, {30, 2}, {42, 5}}, .count = 3
    };
    const struct Pages next = {
        .item = {{30, 2}, {42, 4}, {68, 10}}, .count = 3
    };
    struct Walk position = {0};
    struct Change row;
    puts("ID  Old  New");
    while (next_change(&old, &next, &position, &row)) {
        printf("%2d  %3zu  %3zu\n", row.id, row.old_page, row.new_page);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra pair-the-pages.c proof-walk.c -o pair-the-pages.exe
.\pair-the-pages.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra pair-the-pages.c proof-walk.c -o pair-the-pages
./pair-the-pages
```

## 4. Check the result

Compare your terminal with this example.

```text
ID  Old  New
17    4    0
30    2    2
42    5    4
68    0   10
```

Each pair in the listing is an ID followed by its page. The dot in `.count` selects the field to initialise. The two positions start at zero. `next_change` advances one position for a picture on just one list and both for a shared picture. The return value tells you whether a row is ready. A zero in a page column has a separate meaning.

![After the original list ends, the revised list still has picture 68.](../../../assets/illustrations/office-video/proof-pair-the-pages-result.png)

## 5. Try one change

Change the new list’s `.count` to 0. Only the first three IDs should print, all with zero in the last column. Now set both counts to zero. Expect just the headings. Restore both counts to 3.

[Previous](25-keep-id-and-page.md) · [Next](27-answer-the-printer.md) · [Course contents](index.md) · [Office conversation 266](../../../videos/scripts/meet-umicom/266-pair-the-pages.md)
