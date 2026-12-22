<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/46-both-edges.md

PURPOSE:
Use the first matching position and the first position after the group to print all pages.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Return every matching page

Your pencil marks the first Lift. Place a second pencil immediately before the next different heading. You can now read every slip between them.

## 1. Draw a line below the group

For the second search start at index 1, where the first search finished. The end is 4. The middle slip, index 2, is another Lift. This time move past it. At index 3 you have reached West door. Stop there.

![The second search passes the Lift at 2 and stops at West door at 3.](../../../assets/illustrations/office-video/album-both-edges-desk.png)

## 2. Save `both-edges.c`

Use the [practice folder and support files](00-files.md). Include [both caption range files](40-find-captions.md) with [the original index and data](33-reception.md).

```c
#include "csv-sheet.h"
#include "caption-range.h"

int main(int argc, char *argv[])
{
    if (argc != 2 || argv[1][0] == '\0') {
        puts("Supply one caption");
        return 1;
    }
    struct Sheet book;
    struct Slip list[PLACES];
    if (load_csv_sheet("two-lifts.csv", &book) != 0) return 1;
    if (!make_index(book.items, book.count, list, PLACES)) return 1;
    struct Matches group = caption_range(list, book.count, argv[1]);
    printf("First %zu  Stop %zu\n", group.first, group.stop);
    for (size_t i = group.first; i < group.stop; ++i)
        printf("Page %zu  ID %d\n", list[i].page, list[i].picture.id);
    printf("Matches %zu\n", group.stop - group.first);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra both-edges.c caption-range.c caption-index.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o both-edges.exe
.\both-edges.exe Lift
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra both-edges.c caption-range.c caption-index.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o both-edges
./both-edges Lift
```

## 4. Check the result

Compare your terminal with this example.

```text
First 1  Stop 3
Page 2  ID 30
Page 4  ID 17
Matches 2
```

The second boundary is the first position with a title greater than the one you asked for. This is the upper bound. The loop visits indices 1 and 2. Index 3 belongs to the next group. If the word is absent, the positions are equal and the loop runs zero times.

![The half-open interval from 1 to 3 contains two slips.](../../../assets/illustrations/office-video/album-both-edges-result.png)

## 5. Try one change

Replace `Lift` in the run command with `"West door"`, including the quotes so both words form one argument. Expect first 3, stop 4 and page 1. Then try `Ramp`. Expect first 3, stop 3 and no pages.

[Previous](45-left-edge.md) · [Next](47-check-captions.md) · [Course contents](index.md) · [Office conversation 242](../../../videos/scripts/meet-umicom/242-both-edges.md)
