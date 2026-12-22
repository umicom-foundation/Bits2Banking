<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/30-sort-the-menu.md

PURPOSE:
Move a complete result row so its highlight stays beside the correct photo.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Sort the results and keep the guide in its original order

The photographer put the pictures in the order she took them. The person looking for a name would prefer an alphabetical menu. You can give them both what they want by arranging a copy.

## 1. Insert one row at a time

Copy the four names from [lift-names.txt](00-files.md#lift-namestxt) onto four slips. Start with lift. Insert north lift after it. Put lift lobby between them. Finally slide bay lift into the first place. That method is called **insertion sort**.

![Move north lift right to make space in the ordered part.](../../../assets/illustrations/office-video/find-sort-the-menu-desk.png)

## 2. Save `sort-the-menu.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "result-order.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0};
    struct Results menu;
    if (load_shelf("lift-names.txt", &desk).result != SHELF_OK) return 1;
    if (find_labels(&desk, "lift", ANYWHERE, &menu) != SEARCHED) return 1;
    by_label(&menu);
    print_results(&menu);
    printf("First saved card: %s\n", desk.card[0].name);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra sort-the-menu.c result-order.c album.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o sort-the-menu.exe
.\sort-the-menu.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra sort-the-menu.c result-order.c album.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o sort-the-menu
./sort-the-menu
```

## 4. Check the result

Compare your terminal with this example.

```text
1  bay [lift]  9
2  [lift]  30
3  [lift] lobby  44
4  north [lift]  17
First saved card: lift
```

[by_label](00-files.md#result-orderc) holds the incoming row in `next`, shifts larger names one position to the right, then fills the gap. Each `struct Choice` includes the number and where to put the brackets. With these lowercase English examples, `strcmp` gives the order shown. It compares bytes and is not a general dictionary for every language.

![Bay lift moves from fourth to first with photo 9.](../../../assets/illustrations/office-video/find-sort-the-menu-result.png)

## 5. Try one change

Print the results once before sorting as well. Which line changes from fourth to first? Trace its brackets and number. How would sorting only the names affect that line?

[Previous](29-finish-the-start.md) · [Next](31-exact-on-top.md) · [Course contents](index.md) · [Office conversation 382](../../../videos/scripts/meet-umicom/382-sort-the-menu.md)
