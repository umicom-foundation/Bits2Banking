<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/14-rename-decisions.md

PURPOSE:
Distinguish a repeated request from a name already used elsewhere.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Tell a repeated request from a name conflict

Begin with `sum` and `average`. First ask to rename sum to sum. Then ask to rename sum to average. You should still have both original names afterwards.

## 1. Predict each result

The first request repeats the current spelling. The second asks for a spelling already held by another entry. In the first case no work is needed. In the second the name is unavailable.

![Read the proposed edits. sum to average             TAKEN](../../../assets/illustrations/c-workshop/score-series/named-14-trace.svg)

## 2. Read `rename-replies.c`

Save these supporting files in the same folder. [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c) · [edit-label.h](../../../labs/native/score-series/edit-label.h) and [edit-label.c](../../../labs/native/score-series/edit-label.c)

Save [rename-replies.c](../../../labs/native/score-series/rename-replies.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "edit-label.h"
#include <stdio.h>

int main(void)
{
    struct table t = {0};
    if (!append_name(&t, "sum", 9, 13) || !append_name(&t, "average", 10, 13))
        return 2;
    enum edit_result repeat = rename_label(&t, "sum", "sum");
    enum edit_result clash = rename_label(&t, "sum", "average");
    printf("Unchanged request: %d\nName taken: %d\n", repeat == SAME_NAME,
           clash == TAKEN);
    printf("Still: %s %zu\n", t.rows[0].name, t.rows[0].line);
    return repeat != SAME_NAME || clash != TAKEN ||
           locate(&t, "sum") != 0 || locate(&t, "average") != 1;
}
```

An `enum` gives the replies readable names. The program compares each reply with the result it expects. The two printed ones mean both comparisons are true. They do not give the numeric values of the enumeration constants.

## 3. Build and check the result

Choose one terminal in the folder containing `rename-replies.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra rename-replies.c line-names.c edit-label.c -o rename-replies.exe
.\rename-replies.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra rename-replies.c line-names.c edit-label.c -o rename-replies
./rename-replies
echo $?
```

![Check each comparison. Name taken: 1](../../../assets/illustrations/c-workshop/score-series/named-14-result.svg)

Use `"input"` as the old name in the first request. The function will return `NOT_FOUND`. Expect the first printed comparison to become 0. Check the original table to see why.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/named-marks.md)

[Previous](13-new-label.md) · [Episode 326](../../../videos/scripts/meet-umicom/326-rename-decisions.md) · [Next](15-move-one-mark.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Check that a refused rename leaves both cards intact.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Distinguish an unchanged name from a clash

Changing west to west gets a different reply from changing west to east. The first request points straight back to its own card. The second would take a name that belongs to another photograph.

## 1. Point to both positions

Set out west and east. Under each request below, write the position of the starting name and the requested name. A name you cannot find gives you the count. Read the decisions in [the editing helper](00-files.md#edit-marksc) in order.

![Two different occupied positions mean a name clash.](../../../assets/illustrations/office-video/names-rename-decisions-desk.png)

## 2. Save `rename-decisions.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "edit-marks.h"
#include <stdio.h>

int main(void)
{
    struct Shelf s = {0};
    if (add_mark(&s, "west", 12) != CHANGED ||
        add_mark(&s, "east", 8) != CHANGED) return 1;
    const char *choices[] = {"west", "east", "West", "west door"};
    for (size_t i = 0; i < sizeof choices / sizeof choices[0]; ++i) {
        enum Change result = rename_mark(&s, "west", choices[i]);
        printf("%s  %s  %s=%d  %s=%d\n",
               choices[i], change_message(result),
               s.card[0].name, s.card[0].photo,
               s.card[1].name, s.card[1].photo);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra rename-decisions.c edit-marks.c named-marks.c -o rename-decisions.exe
.\rename-decisions.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra rename-decisions.c edit-marks.c named-marks.c -o rename-decisions
./rename-decisions
```

## 4. Check the result

Compare your terminal with this example.

```text
west  Already set  west=12  east=8
east  Name already used  west=12  east=8
West  Check the name  west=12  east=8
west door  Done  west door=12  east=8
```

The helper reports Already set when it finds the same position twice. A different occupied position produces Name already used. The capital letter is outside this exercise’s naming rules. Only the final request copies new characters.

![Only the last request changes the card.](../../../assets/illustrations/office-video/names-rename-decisions-result.png)

## 5. Try one change

Put `"west door"` first. Each later request still starts with west. Why should each one now return Name not found? Read the left side of the function call.

[Previous](13-new-label.md) · [Next](15-move-one-mark.md) · [Course contents](index.md) · [Office conversation 326](../../../videos/scripts/meet-umicom/326-rename-decisions.md)

-->
