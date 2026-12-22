<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/18-compare-the-label.md

PURPOSE:
Verify the source position and both parts of the camera label.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check each original label before taking its number

A colleague sorted the second sheet by meeting time. Every label is readable. Both sheets have four lines. But the second line on one sheet now refers to a different print on the other.

## 1. Try the comparison on paper

Choose the second print in `desk-reference.txt`. Its last digit is 3. Follow that digit to line 3 of [sleeve-map.txt](00-files.md#sleeve-maptxt). Check B and 09:57 before you take the number. Repeat with [swapped-sleeves.txt](00-files.md#swapped-sleevestxt).

![Line three changes from B 09:57 to B 09:59 on the swapped sheet.](../../../assets/illustrations/office-video/match-compare-the-label-desk.png)

## 2. Save `compare-the-label.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "proof-sheet.h"
#include "sleeve-map.h"
#include <stdio.h>

int main(void)
{
    struct PrintTray tray;
    struct Sleeves list;
    const char *problem = load_prints("morning-shoot.txt", &tray);
    if (!problem) problem = load_sleeves("sleeve-map.txt", &list);
    if (problem) {
        puts(problem);
        return 1;
    }
    if (tray.used != list.count) {
        puts("Different counts");
        return 1;
    }
    int numbers[TRAY_LIMIT];
    for (size_t i = 0; i < tray.used; ++i) {
        const struct PrintRow *row = &tray.rows[i];
        problem = match_sleeve(&list, row, &numbers[i]);
        if (problem) {
            printf("Original line %zu  %s\n", row->line, problem);
            return 1;
        }
    }
    for (size_t i = 0; i < tray.used; ++i)
        printf("Place %zu  Photo %d\n", i + 1, numbers[i]);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra compare-the-label.c sleeve-map.c mark-number.c proof-sheet.c print-order.c shoot.c camera-time.c row.c -o compare-the-label.exe
.\compare-the-label.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra compare-the-label.c sleeve-map.c mark-number.c proof-sheet.c print-order.c shoot.c camera-time.c row.c -o compare-the-label
./compare-the-label
```

## 4. Check the result

Compare your terminal with this example.

```text
Place 1  Photo 8
Place 2  Photo 44
Place 3  Photo 30
Place 4  Photo 21
```

In [match_sleeve](00-files.md#sleeve-mapc) we check the line is between 1 and the number of sleeves before subtracting one for the array position. Both camera letters and both original readings must agree. The first loop collects the numbers. The second prints them only if every check succeeded.

![The verified photo numbers in meeting order are 8, 44, 30 and 21.](../../../assets/illustrations/office-video/match-compare-the-label-result.png)

## 5. Try one change

Change only `"sleeve-map.txt"` to `"swapped-sleeves.txt"` and compile again. Expect `Original line 3  Different label`. Why does it mention line 3 before line 2? Return to the original filename afterwards.

[Previous](17-original-sheet.md) · [Next](19-check-the-set.md) · [Course contents](index.md) · [Office conversation 478](../../../videos/scripts/meet-umicom/478-compare-the-label.md)
