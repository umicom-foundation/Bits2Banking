<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/22-card-moved.md

PURPOSE:
Choose the correct result after removing an earlier card.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find the same pair after the list moves

The screen still shows the two east results. Someone removes the north lift from the desk. East lobby is now in a different place. See if the old choice still identifies the right picture.

## 1. Cross out the second card

In [visit-names.txt](00-files.md#visit-namestxt) count from zero after the heading. Mark east lobby at 2. Take away north lift on paper. Move the lower two cards up and mark the new position.

![The old position still exists. It now holds the ramp.](../../../assets/illustrations/office-video/find-card-moved-desk.png)

## 2. Save `card-moved.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "edit-marks.h"
#include "pick-result.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0};
    struct Results menu;
    if (load_shelf("visit-names.txt", &desk).result != SHELF_OK) return 1;
    if (find_labels(&desk, "east", AT_START, &menu) != SEARCHED) return 1;
    size_t before = position_of(&desk, "east lobby");
    if (take_mark(&desk, "north lift") != CHANGED) return 1;
    printf("Desk position %zu to %zu\n", before, position_of(&desk, "east lobby"));
    const struct NamedMark *card;
    enum Pick r = choose_label(&desk, &menu, "2", &card);
    if (r != PICKED) {
        puts(pick_message(r));
        return 1;
    }
    printf("%s=%d\n", card->name, card->photo);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra card-moved.c edit-marks.c pick-result.c partial.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o card-moved.exe
.\card-moved.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra card-moved.c edit-marks.c pick-result.c partial.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o card-moved
./card-moved
```

## 4. Check the result

Compare your terminal with this example.

```text
Desk position 2 to 1
east lobby=44
```

The older menu contains its own copy of the name and number. The selection searches the edited desk for that pair. The in-memory edit leaves the file alone. Notice that the old desk position, 2, is still within the shortened list. It now belongs to the ramp.

![The name and photograph agree even after a move.](../../../assets/illustrations/office-video/find-card-moved-result.png)

## 5. Try one change

Take away `east entry` instead. Choice 2 on the original menu can still find east lobby. What number would it have on a new menu? Run `find_labels` again and use `print_results` to check.

[Previous](21-read-my-choice.md) · [Next](23-different-pair.md) · [Course contents](index.md) · [Office conversation 374](../../../videos/scripts/meet-umicom/374-card-moved.md)
