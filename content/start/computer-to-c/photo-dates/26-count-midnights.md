<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/26-count-midnights.md

PURPOSE:
Distinguish a difference in calendar days from a count that includes both dates.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Count day changes between two dates

You put a mark on Wednesday and another on Thursday. There are two marked dates and one change of day. Which number should go on the comparison sheet?

## 1. Draw the gap

Write 3 April and 4 April. Draw an arrow from the first to the second. Count the arrow, then count the dates. Try drawing the same thing for a morning and afternoon on 3 April.

![Two dates are marked. The calendar changes once.](../../../assets/illustrations/office-video/date-count-midnights-desk.png)

## 2. Save `count-midnights.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>

static void in_april(int first, int last)
{
    if (first < 1 || last > 30 || first > last) {
        puts("Check April dates");
        return;
    }
    int changes = last - first;
    printf("%d to %d  Changes %d  Dates %d\n", first, last, changes, changes + 1);
}

int main(void)
{
    in_april(3, 3);
    in_april(3, 4);
    in_april(3, 30);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra count-midnights.c -o count-midnights.exe
.\count-midnights.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra count-midnights.c -o count-midnights
./count-midnights
```

## 4. Check the result

Compare your terminal with this example.

```text
3 to 3  Changes 0  Dates 1
3 to 4  Changes 1  Dates 2
3 to 30  Changes 27  Dates 28
```

This shortcut handles April of one year only. Subtraction counts the steps between two days. Add one if you need the number of calendar dates including both ends. Neither answer gives the number of hours between two photographs.

![Include the starting date when counting all dates on the sheet.](../../../assets/illustrations/office-video/date-count-midnights-result.png)

## 5. Try one change

Try `in_april(30, 1)`. You might mean 30 April to 1 May, but the function knows only about April. Why is a day number by itself no longer enough?

[Previous](25-compare-prints.md) · [Next](27-days-since-january.md) · [Course contents](index.md) · [Office conversation 426](../../../videos/scripts/meet-umicom/426-count-midnights.md)
