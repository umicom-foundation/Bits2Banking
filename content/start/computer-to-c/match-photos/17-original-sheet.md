<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/17-original-sheet.md

PURPOSE:
Read all the sleeve labels before making the list available.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read the numbered sheet in its original order

A missing digit on the last line matters just as much as a mistake on the first line. Before printing any captions, check that you can read the whole sheet.

## 1. Check the file layout

Save [sleeve-map.txt](00-files.md#sleeve-maptxt) in the practice folder. This file starts with a camera label. There is no heading. Each line has one space after the camera and another before the photo number. Compare it with `morning-shoot.txt`. Keep the original order.

![The four original labels have acquired the numbers 8, 30, 44 and 21.](../../../assets/illustrations/office-video/match-original-sheet-desk.png)

## 2. Save `original-sheet.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "sleeve-map.h"
#include <stdio.h>

int main(void)
{
    struct Sleeves list;
    const char *problem = load_sleeves("sleeve-map.txt", &list);
    if (problem) {
        puts(problem);
        return 1;
    }
    printf("Sleeves %zu\n", list.count);
    for (size_t i = 0; i < list.count; ++i) {
        const struct Sleeve *entry = &list.items[i];
        int time = entry->shot.original;
        printf("%zu  %c %02d:%02d  Photo %d\n", i + 1,
               entry->shot.camera, time / 60, time % 60, entry->number);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra original-sheet.c sleeve-map.c mark-number.c shoot.c camera-time.c row.c -o original-sheet.exe
.\original-sheet.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra original-sheet.c sleeve-map.c mark-number.c shoot.c camera-time.c row.c -o original-sheet
./original-sheet
```

## 4. Check the result

Compare your terminal with this example.

```text
Sleeves 4
1  A 10:04  Photo 8
2  B 09:59  Photo 30
3  B 09:57  Photo 44
4  A 10:11  Photo 21
```

The [file reader](00-files.md#sleeve-mapc) builds a temporary list. An invalid row, read failure or close failure stops it from handing back a partial list. A clean end of file means the reader reached the end of what was supplied. It cannot tell whether somebody left out a line.

![An omitted last line needs a count check. A malformed line stops the reader.](../../../assets/illustrations/office-video/match-original-sheet-result.png)

## 5. Try one change

Work on a copy and change the filename in the program to match. Try a question mark after 21. Then try a copy with just the first three complete lines. How many sleeves does it report? Keep the original for the next lesson.

[Previous](16-two-sleeves.md) · [Next](18-compare-the-label.md) · [Course contents](index.md) · [Office conversation 477](../../../videos/scripts/meet-umicom/477-original-sheet.md)
