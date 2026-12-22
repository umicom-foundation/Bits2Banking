<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/13-new-label.md

PURPOSE:
Change the name on an existing card and verify that its photograph number stays the same.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Rename one bookmark in place

The signs at reception say West door and East entry. The label entrance leaves visitors guessing. You can change it without taking the card out of the list.

## 1. Keep the numbered side still

Lay an entrance card with 12 beside an east card with 8. Fold a small piece of paper marked west door over the first label. Check [rename_mark](00-files.md#edit-marksc). The old name must exist and the new name must be available.

![The number on the back stays 12.](../../../assets/illustrations/office-video/names-new-label-desk.png)

## 2. Save `new-label.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "edit-marks.h"
#include <stdio.h>

int main(void)
{
    struct Shelf s = {0};
    if (add_mark(&s, "entrance", 12) != CHANGED ||
        add_mark(&s, "east", 8) != CHANGED) return 1;
    size_t original = position_of(&s, "entrance");
    enum Change r = rename_mark(&s, "entrance", "west door");
    puts(change_message(r));
    if (r != CHANGED) return 1;

    printf("Old name present  %s\n",
           position_of(&s, "entrance") < s.count ? "yes" : "no");
    printf("%s  %d\n", s.card[original].name, s.card[original].photo);
    printf("Cards %zu\n", s.count);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra new-label.c edit-marks.c named-marks.c -o new-label.exe
.\new-label.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra new-label.c edit-marks.c named-marks.c -o new-label
./new-label
```

## 4. Check the result

Compare your terminal with this example.

```text
Done
Old name present  no
west door  12
Cards 2
```

Renaming changes just the characters in the name on that card. It keeps both the position and picture number. The helper copies the new end marker as well, so a shorter name ends in the right place. The total stays at two.

![There are still two cards. The old name is free.](../../../assets/illustrations/office-video/names-new-label-result.png)

## 5. Try one change

Try `"west"` instead of `"west door"`. Does any part of the longer word entrance appear after the t? Find the expression in the helper that prevents it.

[Previous](12-find-by-label.md) · [Next](14-rename-decisions.md) · [Course contents](index.md) · [Office conversation 325](../../../videos/scripts/meet-umicom/325-new-label.md)
