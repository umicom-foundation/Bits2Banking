<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/18-undo-one-edit.md

PURPOSE:
Restore a table by value after a successful change to its embedded array.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Undo one change to an array of structures

Before renaming average to division, copy the entire table into a second structure. Use that copy to put the earlier spelling back.

## 1. Identify what belongs to the table

The rows are an array inside `struct table`. Each name is an array inside its row. Assigning the whole table copies the count and the values in those arrays.

![Follow the saved table. After Undo      current   sum     average](../../../assets/illustrations/c-workshop/score-series/named-18-trace.svg)

## 2. Read `undo-label.c`

Save these supporting files in the same folder. [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c) · [edit-label.h](../../../labs/native/score-series/edit-label.h) and [edit-label.c](../../../labs/native/score-series/edit-label.c)

Save [undo-label.c](../../../labs/native/score-series/undo-label.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "edit-label.h"
#include <stdio.h>

int main(void)
{
    struct table current = {0};
    if (!append_name(&current, "sum", 9, 13) ||
        !append_name(&current, "average", 10, 13))
        return 2;
    struct table before = current;
    if (rename_label(&current, "average", "division") != CHANGED)
        return 1;
    printf("Edited: %s\n", current.rows[1].name);
    printf("Saved: %s\n", before.rows[1].name);
    current = before;
    printf("Restored: %s -> %zu\n", current.rows[1].name, current.rows[1].line);
    return locate(&current, "average") != 1 || locate(&current, "division") != current.count;
}
```

The assignment `current = before` restores the original values. This example keeps one previous state. If the table held pointers to separately allocated names, copying the pointers would leave both tables referring to the same strings.

## 3. Build and check the result

Choose one terminal in the folder containing `undo-label.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra undo-label.c line-names.c edit-label.c -o undo-label.exe
.\undo-label.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra undo-label.c line-names.c edit-label.c -o undo-label
./undo-label
echo $?
```

![Read the three states. Restored: average -\> 10](../../../assets/illustrations/c-workshop/score-series/named-18-result.svg)

Print `current.count` and `before.count` after the rename. Both are 2. Compare the second name in each as well. If the counts alone were checked, the change in spelling would go unnoticed.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/named-marks.md)

[Previous](17-look-again.md) · [Episode 330](../../../videos/scripts/meet-umicom/330-undo-one-edit.md) · [Next](19-type-a-name.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Keep a copy before editing and offer Undo only after a successful change.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
