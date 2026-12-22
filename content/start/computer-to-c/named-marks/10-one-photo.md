<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/10-one-photo.md

PURPOSE:
Search by number and continue after the first match.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find all names for one photograph

One team uses the door photograph to show where to arrive. Another uses it to explain where a driver will collect a visitor. Can both groups find the same photograph in their own words?

## 1. Read the other side of the cards

Write `arrival` with 12, `window` with 17, and `pickup` with 12. Cover the names. Each time you see 12, uncover the word alongside it. Keep looking after you find the first one.

![Photo 12 occurs twice under two different names.](../../../assets/illustrations/office-video/names-one-photo-desk.png)

## 2. Save `one-photo.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "named-marks.h"
#include <stdio.h>

int main(void)
{
    struct Shelf shelf = {0};
    if (add_mark(&shelf, "arrival", 12) != CHANGED ||
        add_mark(&shelf, "window", 17) != CHANGED ||
        add_mark(&shelf, "pickup", 12) != CHANGED) return 1;

    int wanted = 12;
    size_t matches = 0;
    for (size_t i = 0; i < shelf.count; ++i) {
        if (shelf.card[i].photo == wanted) {
            puts(shelf.card[i].name);
            ++matches;
        }
    }
    printf("Names for %d  %zu\n", wanted, matches);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra one-photo.c named-marks.c -o one-photo.exe
.\one-photo.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra one-photo.c named-marks.c -o one-photo
./one-photo
```

## 4. Check the result

Compare your terminal with this example.

```text
arrival
pickup
Names for 12  2
```

Only the names must be different. Searching by name can stop at the first match. When the question is “Who uses this photograph?” you need to examine every card. The separate `matches` count tells you how many you printed.

![The last card adds a second name to the answer.](../../../assets/illustrations/office-video/names-one-photo-result.png)

## 5. Try one change

Change `wanted` to 17 and then to 30. You should see one name and then no names. Check the final count each time.

[Previous](09-same-name.md) · [Next](11-full-shelf.md) · [Course contents](index.md) · [Office conversation 322](../../../videos/scripts/meet-umicom/322-one-photo.md)
