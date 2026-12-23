<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/22-card-moved.md

PURPOSE:
Find a saved name after a change in table order.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Follow a name after the table changes order

**What if the rows move after I choose one?**

## 1. Keep the result and change the table

Draw the table twice. Leave the copy on the left as it was when you searched for `put`. Swap the two entries on the right. Read the second entry in each copy.

![Swap only the original table. 2  output 11     input   7](../../../assets/illustrations/c-workshop/score-series/fragment-22-trace.svg)

## 2. Read `moved-label.c`

Save these supporting files in the same folder. [label-matches.h](../../../labs/native/score-series/label-matches.h) and [label-matches.c](../../../labs/native/score-series/label-matches.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c)

Save [moved-label.c](../../../labs/native/score-series/moved-label.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "label-matches.h"
#include <stdio.h>

int main(void)
{
    struct table t = {{{"input", 7}, {"output", 11}}, 2};
    struct hits h = search_labels(&t, "put", INSIDE);
    const struct label *p = choice(&h, 2);
    if (!p)
        return 1;
    struct label tmp = t.rows[0];
    t.rows[0] = t.rows[1];
    t.rows[1] = tmp;
    printf("Saved: %s\n", p->name);
    printf("Second now: %s\n", t.rows[1].name);
    printf("Pair present: %d\n", still_listed(&t, p));
    return 0;
}
```

`search_labels` copies each matching structure into a separate result array. The pointer returned by `choice` refers to that copy. The function `still_listed` searches the current table by name and checks the corresponding line number.

## 3. Build and check the result

Choose one terminal in the folder containing `moved-label.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra moved-label.c label-matches.c line-names.c -o moved-label.exe
.\moved-label.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra moved-label.c label-matches.c line-names.c -o moved-label
./moved-label
echo $?
```

**Expected result**

![Check the selected pair. Pair present: 1](../../../assets/illustrations/c-workshop/score-series/fragment-22-result.svg)

The saved choice still says `output` while the second table entry now says `input`. The check returns one because the saved pair still exists at another position.

**Try it yourself.** Change the selected row to one and repeat the swap. Expect the saved name to be `input` and the pair check to succeed. Keep the results alive while you use the pointer to the selected entry.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/partial-names.md)

[Previous](21-read-my-choice.md) · [Episode 374](../../../videos/scripts/meet-umicom/374-card-moved.md) · [Next](23-different-pair.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Choose the correct result after removing an earlier card.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
