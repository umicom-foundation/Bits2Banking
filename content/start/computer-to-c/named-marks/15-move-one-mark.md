<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/15-move-one-mark.md

PURPOSE:
Correct the line for an output label and reject an out-of-range replacement.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Change the line a name opens

Open the numbered average program. The label `output` was saved against the prompt on line 6. The result appears on line 11. Keep the label and correct the number.

## 1. Check the new destination

The call to `change_target` first finds the label. It checks that the new number is positive and no greater than the length of the source. It changes just the line member.

![Choose the right output. 11    printf("The average is %f\\n", average);](../../../assets/illustrations/c-workshop/score-series/named-15-trace.svg)

## 2. Read `move-target.c`

Save these supporting files in the same folder. [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c) · [edit-label.h](../../../labs/native/score-series/edit-label.h) and [edit-label.c](../../../labs/native/score-series/edit-label.c)

Save [move-target.c](../../../labs/native/score-series/move-target.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "edit-label.h"
#include <stdio.h>

int main(void)
{
    struct table t = {0};
    if (!append_name(&t, "output", 6, 13))
        return 2;
    printf("First printf: %zu\n", t.rows[0].line);
    if (!change_target(&t, "output", 11, 13))
        return 1;
    int accepted = change_target(&t, "output", 14, 13);
    printf("Accepted 14: %d\n%s -> %zu\n", accepted, t.rows[0].name, t.rows[0].line);
    return accepted || t.rows[0].line != 11;
}
```

The next call proposes 14. There are only thirteen lines. A refusal should leave 11 in the entry. The final comparison checks the retained number as well as the reply.

## 3. Build and check the result

Choose one terminal in the folder containing `move-target.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra move-target.c line-names.c edit-label.c -o move-target.exe
.\move-target.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra move-target.c line-names.c edit-label.c -o move-target
./move-target
echo $?
```

![Inspect the saved number. output -\> 11](../../../assets/illustrations/c-workshop/score-series/named-15-result.svg)

Replace 14 with 0 in the second request and update the printed label. You should still end with 11. Then try 6. That number is valid, even though it leads to the prompt. The example check should now fail.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/named-marks.md)

[Previous](14-rename-decisions.md) · [Episode 327](../../../videos/scripts/meet-umicom/327-move-one-mark.md) · [Next](16-close-the-gap.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Change a single photo reference after checking that the new picture exists.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Point one name at another photograph

The visitors will now meet by the side ramp. Drivers still use the west door. Both bookmarks originally opened photo 12. Keep the names as they are and change the destination for arrival alone.

## 1. Check the new destination first

Find 21 in [the revised guide](00-files.md#revisedcsv). Check that it says Side ramp. Now look for 999. That number is in the allowed range but the guide has no entry for it. Check both conditions before promising the visitor a picture.

![Both names originally open the west door.](../../../assets/illustrations/office-video/names-move-one-mark-desk.png)

## 2. Save `move-one-mark.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "edit-marks.h"
#include "album-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf s = {0};
    struct Album guide = {0};
    size_t line;
    if (add_mark(&s, "arrival", 12) != CHANGED ||
        add_mark(&s, "pickup", 12) != CHANGED) return 1;
    if (load_album("revised.csv", &guide, &line) != READ_OK) {
        puts("Check revised.csv");
        return 1;
    }
    int choices[] = {999, 21};
    for (size_t i = 0; i < 2; ++i) {
        int id = choices[i];
        if (album_find(&guide, id))
            puts(change_message(move_mark(&s, "arrival", id)));
        else
            puts("Photo missing");
        printf("arrival %d  pickup %d\n", s.card[0].photo, s.card[1].photo);
    }
    release_album(&guide);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra move-one-mark.c edit-marks.c named-marks.c photo-mark.c album-file.c album.c csv-picture.c record.c -o move-one-mark.exe
.\move-one-mark.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra move-one-mark.c edit-marks.c named-marks.c photo-mark.c album-file.c album.c csv-picture.c record.c -o move-one-mark
./move-one-mark
```

## 4. Check the result

Compare your terminal with this example.

```text
Photo missing
arrival 12  pickup 12
Done
arrival 21  pickup 12
```

The list knows whether a number is between 1 and 999. Only the guide can tell you whether the picture exists. `move_mark` finds the card by name, so a second card with the old number is left alone.

![Arrival now opens the ramp. Pickup still opens the west door.](../../../assets/illustrations/office-video/names-move-one-mark-result.png)

## 5. Try one change

Use `"pickup"` in the call to `move_mark`. Predict which number will now change. Leave the two labels in the print statement as they are.

[Previous](14-rename-decisions.md) · [Next](16-close-the-gap.md) · [Course contents](index.md) · [Office conversation 327](../../../videos/scripts/meet-umicom/327-move-one-mark.md)

-->
