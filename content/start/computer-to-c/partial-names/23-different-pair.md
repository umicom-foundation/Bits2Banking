<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/23-different-pair.md

PURPOSE:
Refuse an old choice when its name or number no longer agrees with the current card.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Detect a changed name or photograph

The order may change without affecting a bookmark. Changing its photograph is a different matter. Someone chose the lobby when it pointed to 44. The viewer needs to check that agreement again.

## 1. Set up two independent edits

Start with two copies of the same desk. On one copy change east lobby to foyer. On the other keep the name and replace its number with 8. Use the same old menu for both requests.

![A different name and a different number are two separate changes.](../../../assets/illustrations/office-video/find-different-pair-desk.png)

## 2. Save `different-pair.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "edit-marks.h"
#include "pick-result.h"
#include "shelf-file.h"
#include <stdio.h>

static void check(const struct Shelf *desk, const struct Results *menu)
{
    const struct NamedMark *card;
    puts(pick_message(choose_label(desk, menu, "2", &card)));
}

int main(void)
{
    struct Shelf desk = {0};
    struct Results menu;
    if (load_shelf("visit-names.txt", &desk).result != SHELF_OK) return 1;
    if (find_labels(&desk, "east", AT_START, &menu) != SEARCHED) return 1;
    struct Shelf renamed = desk;
    struct Shelf moved = desk;
    if (rename_mark(&renamed, "east lobby", "foyer") != CHANGED) return 1;
    if (move_mark(&moved, "east lobby", 8) != CHANGED) return 1;
    check(&renamed, &menu);
    check(&moved, &menu);
    check(&desk, &menu);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra different-pair.c edit-marks.c pick-result.c partial.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o different-pair.exe
.\different-pair.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra different-pair.c edit-marks.c pick-result.c partial.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o different-pair
./different-pair
```

## 4. Check the result

Compare your terminal with this example.

```text
Name changed or removed
Photo number changed
Selected
```

A name search on the first desk fails. On the second it succeeds, but the number disagrees with the displayed copy. The third desk is unchanged. The program can check the pair it sees now. It cannot tell whether someone changed it and later put it back.

![An old menu can still be used with the unchanged desk.](../../../assets/illustrations/office-video/find-different-pair-result.png)

## 5. Try one change

Replace the rename with `take_mark(&renamed, "east lobby")`. You should get the same first message. Why can’t the menu alone tell whether someone renamed the card or removed it?

[Previous](22-card-moved.md) · [Next](24-open-the-answer.md) · [Course contents](index.md) · [Office conversation 375](../../../videos/scripts/meet-umicom/375-different-pair.md)
