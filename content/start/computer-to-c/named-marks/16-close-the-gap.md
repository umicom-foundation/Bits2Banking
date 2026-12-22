<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/16-close-the-gap.md

PURPOSE:
Remove one bookmark from a practice list and move only the cards that follow it.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Close a gap without losing the order

The photographer has finished checking the window. Take its bookmark off the working list. Keep the remaining names in order so they still match the printed instructions. This exercise changes a list in memory. It never opens the guide file.

## 1. Slide the last two cards left

Put down arrival, window, ramp and east. Lift the window card away. Slide ramp into its place, then slide east next to ramp. Count the cards to the right of the gap before moving them.

![Two cards follow the gap. Arrival stays where it is.](../../../assets/illustrations/office-video/names-close-the-gap-desk.png)

## 2. Save `close-the-gap.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "edit-marks.h"
#include <stdio.h>

int main(void)
{
    struct Shelf s = {0};
    if (add_mark(&s, "arrival", 12) != CHANGED ||
        add_mark(&s, "window", 17) != CHANGED ||
        add_mark(&s, "ramp", 21) != CHANGED ||
        add_mark(&s, "east", 8) != CHANGED) return 1;

    size_t i = position_of(&s, "window");
    if (i == s.count) return 1;
    printf("Following %zu\n", s.count - i - 1);
    puts(change_message(take_mark(&s, "window")));
    for (size_t j = 0; j < s.count; ++j)
        printf("%zu  %s  %d\n", j, s.card[j].name, s.card[j].photo);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra close-the-gap.c edit-marks.c named-marks.c -o close-the-gap.exe
.\close-the-gap.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra close-the-gap.c edit-marks.c named-marks.c -o close-the-gap
./close-the-gap
```

## 4. Check the result

Compare your terminal with this example.

```text
Following 2
Done
0  arrival  12
1  ramp  21
2  east  8
```

There were four cards. The gap was at position 1. Subtract that position and the card itself to get two following cards. [take_mark](00-files.md#edit-marksc) uses `memmove` because the source and destination overlap. Multiplying by the size of one card gives the number of bytes to move. The count decreases once.

![Ramp still comes before east. The last place is free.](../../../assets/illustrations/office-video/names-close-the-gap-result.png)

## 5. Try one change

Use east in both the search and the removal. The answer for Following is zero. Check why the helper can skip the move and still reduce the count.

[Previous](15-move-one-mark.md) · [Next](17-look-again.md) · [Course contents](index.md) · [Office conversation 328](../../../videos/scripts/meet-umicom/328-close-the-gap.md)
