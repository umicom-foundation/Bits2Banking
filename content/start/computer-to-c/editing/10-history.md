<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/10-history.md

PURPOSE:
Remember which direction is available and replace an abandoned edit.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep one step of Undo and Redo

After pressing Undo, Islam can move forward again. Then she writes a third caption. Should Redo put the old choice back over her new work?

## 1. Decide which way to move

We’ll keep one accepted edit and one number called `applied`. A 1 means the forward change is in place. A 0 means we have gone back. There is no history before the first successful edit. Follow the calls to `move` in order and write down the number after each call.

![Undo makes Redo available. Moving forward again restores Undo.](../../../assets/illustrations/office-video/caption-history-desk.png)

## 2. Save `history.c`

Use the [practice folder and support files](00-files.md). The compile command names every C file for this example. Keep the matching header files in the same folder.

```c
#include "edit.h"
#include <stdio.h>

struct History { struct Edit last; int applied; };

static int move(struct Sheet *s, struct History *h, int forward)
{
    if (forward == h->applied) {
        return 0;
    }
    struct Edit back = {h->last.after, h->last.before};
    if (apply_edit(s, forward ? &h->last : &back) != EDIT_OK) {
        return 0;
    }
    h->applied = forward;
    return 1;
}

int main(void)
{
    struct Sheet sheet = { .items = {{12, "Staff door"}}, .count = 1 };
    struct History history;
    struct Edit edit;
    if (propose(&sheet.items[0], "Staff gate", &edit) != EDIT_OK ||
        apply_edit(&sheet, &edit) != EDIT_OK) {
        return 1;
    }
    history = (struct History){edit, 1};
    if (!move(&sheet, &history, 0)) return 1;
    printf("Undo: %s\n", sheet.items[0].title);
    if (!move(&sheet, &history, 1)) return 1;
    printf("Redo: %s\n", sheet.items[0].title);
    if (!move(&sheet, &history, 0)) return 1;

    /* Replace the abandoned route only after the new edit succeeds. */
    if (propose(&sheet.items[0], "Staff only", &edit) != EDIT_OK ||
        apply_edit(&sheet, &edit) != EDIT_OK) {
        return 1;
    }
    history = (struct History){edit, 1};
    if (move(&sheet, &history, 1)) return 1;
    printf("No redo: %s\n", sheet.items[0].title);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra history.c edit.c record.c -o history.exe
.\history.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra history.c edit.c record.c -o history
./history
```

## 4. Check the result

Compare your terminal with this example.

```text
Undo: Staff door
Redo: Staff gate
No redo: Staff only
```

The first Undo makes `applied` zero. Redo sets it back to one. After the second Undo, we choose Staff only. That successful change takes the single history slot. Asking to go forward again returns zero before touching the sheet.

![The new choice replaces Staff gate in the one-step history.](../../../assets/illustrations/office-video/caption-history-result.png)

## 5. Try one change

Add another Undo after the last print using `if (!move(&sheet, &history, 0)) return 1;` followed by `puts(sheet.items[0].title);`. Expect Staff door. The previous Staff gate choice has gone. A longer history would need space for several changes.

[Previous](09-undo.md) · [Next](11-typing.md) · [Course contents](index.md) · [Office conversation 174](../../../videos/scripts/meet-umicom/174-history.md)
