<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/09-undo.md

PURPOSE:
Build an inverse edit and check it before restoring the original.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Undo one accepted edit

Cancel was easy while the new title was a suggestion. This time the editor has already put `Staff gate` on the picture. Islam wants `Staff door` back. How do we do that without losing a later correction?

## 1. Reverse the journey

Draw an arrow from Staff door to Staff gate. Label the two ends `before` and `after`. Underneath, draw the return trip. The starting point of that second trip must be Staff gate. Otherwise somebody has changed the caption since our first trip.

![The accepted title is the starting point of Undo.](../../../assets/illustrations/office-video/caption-undo-desk.png)

## 2. Save `undo.c`

Use the [practice folder and support files](00-files.md). The compile command names every C file for this example. Keep the matching header files in the same folder.

```c
#include "edit.h"
#include <stdio.h>

int main(void)
{
    struct Sheet sheet = { .items = {{12, "Staff door"}}, .count = 1 };
    struct Edit forward;
    if (propose(&sheet.items[0], "Staff gate", &forward) != EDIT_OK ||
        apply_edit(&sheet, &forward) != EDIT_OK) {
        return 1;
    }
    printf("Accepted: %s\n", sheet.items[0].title);

    /* The return journey must start at the accepted caption. */
    struct Edit back = {forward.after, forward.before};
    if (apply_edit(&sheet, &back) != EDIT_OK) {
        puts("Cannot undo this version");
        return 1;
    }
    printf("Restored: %s\n", sheet.items[0].title);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra undo.c edit.c record.c -o undo.exe
.\undo.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra undo.c edit.c record.c -o undo
./undo
```

## 4. Check the result

Compare your terminal with this example.

```text
Accepted: Staff gate
Restored: Staff door
```

`struct Edit` stores the starting picture first. In `back` that first field receives `forward.after`. The original picture goes second. Both directions use exactly the same ID and title checks.

![The second run finds a lower-case s and refuses to undo.](../../../assets/illustrations/office-video/caption-undo-result.png)

## 5. Try one change

Immediately before `if (apply_edit(&sheet, &back)`, insert `sheet.items[0].title[0] = 's';`. When you compile and run again, the lower-case s makes the current text different from the accepted version. Expect `Cannot undo this version`. This program remembers one change for one run.

[Previous](08-conflict.md) · [Next](10-history.md) · [Course contents](index.md) · [Office conversation 173](../../../videos/scripts/meet-umicom/173-undo.md)
