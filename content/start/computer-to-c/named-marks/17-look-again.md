<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/17-look-again.md

PURPOSE:
Find the current position of a name after removing an earlier entry.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Look up the name again after a removal

Find average in the three-entry table. Save its index and remove sum. Does the old index still identify the division?

## 1. Compare the old and new positions

Average begins at index 1. Removing index 0 shifts average to 0 and output to 1. The old index is still inside the shorter table.

![Read the same index twice. Old index 1 now belongs to output.](../../../assets/illustrations/c-workshop/score-series/named-17-trace.svg)

## 2. Read `relocate-label.c`

Save these supporting files in the same folder. [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c) · [edit-label.h](../../../labs/native/score-series/edit-label.h) and [edit-label.c](../../../labs/native/score-series/edit-label.c)

Save [relocate-label.c](../../../labs/native/score-series/relocate-label.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "edit-label.h"
#include <stdio.h>

int main(void)
{
    struct table t = {0};
    if (!append_name(&t, "sum", 9, 13) || !append_name(&t, "average", 10, 13) ||
        !append_name(&t, "output", 11, 13))
        return 2;
    size_t old = locate(&t, "average");
    if (old == t.count || !erase_label(&t, "sum"))
        return 1;
    if (old < t.count)
        printf("Old index %zu: %s\n", old, t.rows[old].name);
    size_t now = locate(&t, "average");
    if (now == t.count)
        return 1;
    printf("New index %zu: %s -> %zu\n", now, t.rows[now].name, t.rows[now].line);
    return 0;
}
```

The check `old < t.count` makes the old index safe to inspect. It cannot tell us which name is there. A second call to `locate` searches for the spelling we wanted and gives the current index.

## 3. Build and check the result

Choose one terminal in the folder containing `relocate-label.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra relocate-label.c line-names.c edit-label.c -o relocate-label.exe
.\relocate-label.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra relocate-label.c line-names.c edit-label.c -o relocate-label
./relocate-label
echo $?
```

![Check the second lookup. New index 0: average -\> 10](../../../assets/illustrations/c-workshop/score-series/named-17-result.svg)

Remove `output` instead of `sum`. Average should keep index 1. If it moves in both runs, check the starting position passed to the move operation.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/named-marks.md)

[Previous](16-close-the-gap.md) · [Episode 329](../../../videos/scripts/meet-umicom/329-look-again.md) · [Next](18-undo-one-edit.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Show why a previously saved array position cannot identify a bookmark after a shift.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find the name again after an edit

The ramp was the second item when you wrote the instructions. The first item has since been taken out. An old position can still lie inside the list and yet lead you to a different picture.

## 1. Predict where the ramp will be

Write arrival, ramp and east. Circle position 1. Now cover arrival and slide the others left. Keep your circle in the same place on the desk. Which name is inside it?

![Position 1 remains in range and now points to east.](../../../assets/illustrations/office-video/names-look-again-desk.png)

## 2. Save `look-again.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "edit-marks.h"
#include <stdio.h>

int main(void)
{
    struct Shelf s = {0};
    if (add_mark(&s, "arrival", 12) != CHANGED ||
        add_mark(&s, "ramp", 21) != CHANGED ||
        add_mark(&s, "east", 8) != CHANGED) return 1;

    size_t old = position_of(&s, "ramp");
    if (old == s.count) return 1;
    printf("Before  %zu  %s\n", old, s.card[old].name);
    if (take_mark(&s, "arrival") != CHANGED) return 1;
    if (old < s.count)
        printf("Same position  %zu  %s\n", old, s.card[old].name);

    size_t now = position_of(&s, "ramp");
    if (now == s.count) return 1;
    printf("New search  %zu  %s  %d\n", now, s.card[now].name, s.card[now].photo);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra look-again.c edit-marks.c named-marks.c -o look-again.exe
.\look-again.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra look-again.c edit-marks.c named-marks.c -o look-again
./look-again
```

## 4. Check the result

Compare your terminal with this example.

```text
Before  1  ramp
Same position  1  east
New search  0  ramp  21
```

The check `old < s.count` makes reading this position possible. It cannot tell you what is there. A fresh search by name finds ramp again. If the name itself has changed, a search for the original spelling will fail.

![A new search locates the ramp in its current position.](../../../assets/illustrations/office-video/names-look-again-result.png)

## 5. Try one change

Remove east instead of arrival. Predict whether the saved position still contains ramp. Which side of the ramp did the change affect?

[Previous](16-close-the-gap.md) · [Next](18-undo-one-edit.md) · [Course contents](index.md) · [Office conversation 329](../../../videos/scripts/meet-umicom/329-look-again.md)

-->
