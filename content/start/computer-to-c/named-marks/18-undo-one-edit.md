<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/18-undo-one-edit.md

PURPOSE:
Keep a copy before editing and offer Undo only after a successful change.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep one previous list for Undo

You rename the door and then try to give another bookmark the same name. The second request fails. Undo should still be able to put the first name back.

## 1. Use two sheets of paper

Label the sheets Current and Previous. Make a copy of Current on scrap paper before each request. Only put that scrap in Previous when a change succeeds. The structure contains the cards themselves, so copying it copies the names and numbers.

![Keep the first sheet until a new change succeeds.](../../../assets/illustrations/office-video/names-undo-one-edit-desk.png)

## 2. Save `undo-one-edit.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "edit-marks.h"
#include <stdio.h>

int main(void)
{
    struct Shelf current = {0}, previous = {0};
    if (add_mark(&current, "arrival", 12) != CHANGED ||
        add_mark(&current, "east", 8) != CHANGED) return 1;
    int can_undo = 0;
    const char *from[] = {"arrival", "east"};
    for (size_t i = 0; i < 2; ++i) {
        struct Shelf before = current;
        enum Change r = rename_mark(&current, from[i], "west");
        if (r == CHANGED) {
            previous = before;
            can_undo = 1;
        }
        printf("%s  %s  %s\n", change_message(r),
               current.card[0].name, current.card[1].name);
    }
    if (can_undo) {
        current = previous;
        can_undo = 0;
        printf("Restored  %s  %s\n", current.card[0].name, current.card[1].name);
    }
    if (!can_undo) puts("Nothing more to undo");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra undo-one-edit.c edit-marks.c named-marks.c -o undo-one-edit.exe
.\undo-one-edit.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra undo-one-edit.c edit-marks.c named-marks.c -o undo-one-edit
./undo-one-edit
```

## 4. Check the result

Compare your terminal with this example.

```text
Done  west  east
Name already used  west  east
Restored  arrival  east
Nothing more to undo
```

A refused edit leaves `previous` alone. Updating it before the result was known would save west and east twice and lose arrival. This single copy works for a shelf with its own arrays. A structure with a pointer to separately allocated data needs different care.

![A refusal does not use up the earlier copy.](../../../assets/illustrations/office-video/names-undo-one-edit-result.png)

## 5. Try one change

Change both entries of `from` to `"office"`. Neither request should succeed. The line beginning Restored should disappear. Why would showing an empty previous list be wrong here?

[Previous](17-look-again.md) · [Next](19-type-a-name.md) · [Course contents](index.md) · [Office conversation 330](../../../videos/scripts/meet-umicom/330-undo-one-edit.md)
