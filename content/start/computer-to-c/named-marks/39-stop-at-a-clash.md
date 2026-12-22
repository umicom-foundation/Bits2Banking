<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/39-stop-at-a-clash.md

PURPOSE:
Follow an attempted change that reaches the last card before it fails.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep both lists when the last name clashes

You have been asked to accept a whole list together. A visitor brings two cards. The first fits but the second uses a familiar name for a different photograph. Will part of that list slip through?

## 1. Compare two sheets

Write `arrival=12`, `window=17` and `ramp=21` twice. Put `east=8` on the second sheet only. Now read the last line of [desk-switch.txt](00-files.md#desk-switchtxt). Find the two different numbers beside arrival.

![The last name is already in use for a different photograph.](../../../assets/illustrations/office-video/names-stop-at-a-clash-desk.png)

## 2. Save `stop-at-a-clash.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "combine-marks.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0}, evening = {0};
    if (load_shelf("front-desk.txt", &desk).result != SHELF_OK ||
        load_shelf("desk-switch.txt", &evening).result != SHELF_OK) return 1;
    struct Combination r = combine_marks(&desk, &evening);
    if (r.problem) {
        printf("Card %zu  File line %zu  %s\n",
               r.problem, r.problem + 1, change_message(r.result));
    }
    printf("Added %zu  Total %zu\n", r.added, desk.count);
    printf("East on desk  %s\n",
           position_of(&desk, "east") < desk.count ? "yes" : "no");
    printf("East on evening list  %s\n",
           position_of(&evening, "east") < evening.count ? "yes" : "no");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra stop-at-a-clash.c combine-marks.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o stop-at-a-clash.exe
.\stop-at-a-clash.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra stop-at-a-clash.c combine-marks.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o stop-at-a-clash
./stop-at-a-clash
```

## 4. Check the result

Compare your terminal with this example.

```text
Card 2  File line 3  Name already used
Added 0  Total 3
East on desk  no
East on evening list  yes
```

The heading adds one to the card number when you look in the file. The working copy held east for a moment. The function returned before assigning that copy to `*current`. You still have the first three names and both incoming cards.

![Neither original list has changed.](../../../assets/illustrations/office-video/names-stop-at-a-clash-result.png)

## 5. Try one change

In a practice copy change the last card to `side=21`. Use that file instead. The clash has gone away, but now you need two new places. Expect `Four places in use` on the same card and no partial change.

[Previous](38-combine-two-lists.md) · [Next](40-third-copy.md) · [Course contents](index.md) · [Office conversation 351](../../../videos/scripts/meet-umicom/351-stop-at-a-clash.md)
