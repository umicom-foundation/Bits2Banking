<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/14-rename-decisions.md

PURPOSE:
Check that a refused rename leaves both cards intact.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Distinguish an unchanged name from a clash

Changing west to west gets a different reply from changing west to east. The first request points straight back to its own card. The second would take a name that belongs to another photograph.

## 1. Point to both positions

Set out west and east. Under each request below, write the position of the starting name and the requested name. A name you cannot find gives you the count. Read the decisions in [the editing helper](00-files.md#edit-marksc) in order.

![Two different occupied positions mean a name clash.](../../../assets/illustrations/office-video/names-rename-decisions-desk.png)

## 2. Save `rename-decisions.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "edit-marks.h"
#include <stdio.h>

int main(void)
{
    struct Shelf s = {0};
    if (add_mark(&s, "west", 12) != CHANGED ||
        add_mark(&s, "east", 8) != CHANGED) return 1;
    const char *choices[] = {"west", "east", "West", "west door"};
    for (size_t i = 0; i < sizeof choices / sizeof choices[0]; ++i) {
        enum Change result = rename_mark(&s, "west", choices[i]);
        printf("%s  %s  %s=%d  %s=%d\n",
               choices[i], change_message(result),
               s.card[0].name, s.card[0].photo,
               s.card[1].name, s.card[1].photo);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra rename-decisions.c edit-marks.c named-marks.c -o rename-decisions.exe
.\rename-decisions.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra rename-decisions.c edit-marks.c named-marks.c -o rename-decisions
./rename-decisions
```

## 4. Check the result

Compare your terminal with this example.

```text
west  Already set  west=12  east=8
east  Name already used  west=12  east=8
West  Check the name  west=12  east=8
west door  Done  west door=12  east=8
```

The helper reports Already set when it finds the same position twice. A different occupied position produces Name already used. The capital letter is outside this exercise’s naming rules. Only the final request copies new characters.

![Only the last request changes the card.](../../../assets/illustrations/office-video/names-rename-decisions-result.png)

## 5. Try one change

Put `"west door"` first. Each later request still starts with west. Why should each one now return Name not found? Read the left side of the function call.

[Previous](13-new-label.md) · [Next](15-move-one-mark.md) · [Course contents](index.md) · [Office conversation 326](../../../videos/scripts/meet-umicom/326-rename-decisions.md)
