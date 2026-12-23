<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/16-close-the-gap.md

PURPOSE:
Close the space left by the middle entry while retaining source order.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Close the gap after removing a name

Write the three labels in order. Cover the middle one. To read the remaining two using indexes 0 and 1 we have to move the last entry.

## 1. Count the rows after the match

Subtract the index and one more for the matched row from the count. Here `3 - 1 - 1` gives one following entry. Move that whole structure left by one position.

![Move the whole entry. After     \[0\] sum 9    \[1\] output 11](../../../assets/illustrations/c-workshop/score-series/named-16-trace.svg)

## 2. Read `remove-label.c`

Save these supporting files in the same folder. [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c) · [edit-label.h](../../../labs/native/score-series/edit-label.h) and [edit-label.c](../../../labs/native/score-series/edit-label.c)

Save [remove-label.c](../../../labs/native/score-series/remove-label.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "edit-label.h"
#include <stdio.h>

int main(void)
{
    struct table t = {0};
    if (!append_name(&t, "sum", 9, 13) || !append_name(&t, "average", 10, 13) ||
        !append_name(&t, "output", 11, 13))
        return 2;
    if (!erase_label(&t, "average"))
        return 1;
    for (size_t i = 0; i < t.count; ++i)
        printf("[%zu] %s -> %zu\n", i, t.rows[i].name, t.rows[i].line);
    return t.count != 2 || locate(&t, "output") != 1;
}
```

`memmove` takes a byte count. Multiplying the number of following entries by the size of one row moves the name and number together. The count is then reduced. The loop prints only occupied entries. The source program itself is unchanged.

## 3. Build and check the result

Choose one terminal in the folder containing `remove-label.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra remove-label.c line-names.c edit-label.c -o remove-label.exe
.\remove-label.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra remove-label.c line-names.c edit-label.c -o remove-label
./remove-label
echo $?
```

![Read the remaining entries. \[1\] output -\> 11](../../../assets/illustrations/c-workshop/score-series/named-16-result.svg)

Try removing `output` instead. No later entries need moving. Expect sum and average. The final check was written for the original middle removal and should return 1 for this variation.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/named-marks.md)

[Previous](15-move-one-mark.md) · [Episode 328](../../../videos/scripts/meet-umicom/328-close-the-gap.md) · [Next](17-look-again.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Remove one bookmark from a practice list and move only the cards that follow it.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Close a gap without losing the order

The photographer has finished checking the window. Take its bookmark off the working list. Keep the remaining names in order so they still match the printed instructions. This exercise changes a list in memory. It never opens the guide file.

## 1. Slide the last two cards left

Put down arrival, window, ramp and east. Lift the window card away. Slide ramp into its place, then slide east next to ramp. Count the cards to the right of the gap before moving them.

![Two cards follow the gap. Arrival stays where it is.](../../../assets/illustrations/office-video/names-close-the-gap-desk.png)

## 2. Save `close-the-gap.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "edit-marks.h"
#include <stdio.h>

int main(void)
{
    struct Shelf s = {0};
    if (add_mark(&s, "arrival", 12) != CHANGED ||
        add_mark(&s, "window", 17) != CHANGED ||
        add_mark(&s, "ramp", 21) != CHANGED ||
        add_mark(&s, "east", 8) != CHANGED) return 1;

    size_t i = position_of(&s, "window");
    if (i == s.count) return 1;
    printf("Following %zu\n", s.count - i - 1);
    puts(change_message(take_mark(&s, "window")));
    for (size_t j = 0; j < s.count; ++j)
        printf("%zu  %s  %d\n", j, s.card[j].name, s.card[j].photo);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra close-the-gap.c edit-marks.c named-marks.c -o close-the-gap.exe
.\close-the-gap.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra close-the-gap.c edit-marks.c named-marks.c -o close-the-gap
./close-the-gap
```

## 4. Check the result

Compare your terminal with this example.

```text
Following 2
Done
0  arrival  12
1  ramp  21
2  east  8
```

There were four cards. The gap was at position 1. Subtract that position and the card itself to get two following cards. [take_mark](00-files.md#edit-marksc) uses `memmove` because the source and destination overlap. Multiplying by the size of one card gives the number of bytes to move. The count decreases once.

![Ramp still comes before east. The last place is free.](../../../assets/illustrations/office-video/names-close-the-gap-result.png)

## 5. Try one change

Use east in both the search and the removal. The answer for Following is zero. Check why the helper can skip the move and still reduce the count.

[Previous](15-move-one-mark.md) · [Next](17-look-again.md) · [Course contents](index.md) · [Office conversation 328](../../../videos/scripts/meet-umicom/328-close-the-gap.md)

-->
