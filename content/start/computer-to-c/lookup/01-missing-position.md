<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/01-missing-position.md

PURPOSE:
Check the exact position of an empty group on a sorted index.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where would the missing caption go?

The designer brings three new headings for the next edition. Arch, Ramp and Yard are missing from the old guide. She wants to know where to pencil each heading into the index.

## 1. Mark three gaps

Write East entry, Lift, Lift and West door in a column. Number the spaces immediately before them 0 to 3. Put 4 after the final line. Place the three new headings beside the right gaps. Treat each request separately. Leave your four lines unchanged.

![Three missing captions would occupy three different gaps.](../../../assets/illustrations/office-video/desk-missing-position-desk.png)

## 2. Save `missing-position.c`

Use the [practice folder and support files](00-files.md). Start with the index and range pairs.

```c
#include "caption-range.h"
#include <stdio.h>

int main(void)
{
    const struct Picture photos[] = {
        {12, "West door"}, {30, "Lift"}, {8, "East entry"}, {17, "Lift"}
    };
    struct Slip list[4];
    if (!make_index(photos, 4, list, 4)) return 1;
    const char *requests[] = {"Arch", "Ramp", "Yard"};
    const size_t expected[] = {0, 3, 4};
    int failed = 0;
    for (size_t i = 0; i < 3; ++i) {
        struct Matches hit = caption_range(list, 4, requests[i]);
        int ok = hit.first == expected[i] && hit.stop == expected[i];
        printf("%s  %zu to %zu  %s\n", requests[i], hit.first,
               hit.stop, ok ? "OK" : "CHECK");
        if (!ok) failed = 1;
    }
    return failed;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra missing-position.c caption-range.c caption-index.c -o missing-position.exe
.\missing-position.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra missing-position.c caption-range.c caption-index.c -o missing-position
./missing-position
```

## 4. Check the result

Compare your terminal with this example.

```text
Arch  0 to 0  OK
Ramp  3 to 3  OK
Yard  4 to 4  OK
```

Both marks must be in the gap you predicted. Subtracting them always gives zero in these three cases. A program that always returned two zeroes for a missing word would get the counts right and the last two positions wrong. The end mark 4 is useful even though there is no element 4.

![Both Ramp positions are 3. Arch is at 0 and Yard at 4.](../../../assets/illustrations/office-video/desk-missing-position-result.png)

## 5. Try one change

Change the middle expected value from 3 to 0. Save and rebuild. Ramp should say CHECK even though both actual positions are still 3. Restore the value before you continue.

[Previous](00-files.md) · [Next](02-empty-guide.md) · [Course contents](index.md) · [Office conversation 244](../../../videos/scripts/meet-umicom/244-missing-position.md)
