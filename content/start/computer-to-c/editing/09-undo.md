<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/09-undo.md

PURPOSE:
Keep an earlier score and consume one undo operation only once.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Undo one accepted change

Write down 72. Change it to 33. You can only recover the first number if you kept it somewhere. Look at the order of the two assignments in `change`.

## 1. Save the earlier value

The structure holds a current score, a previous score and a flag. A flag records whether a condition holds. Here 1 means an earlier score is available. The initial 0 in `previous` has no meaning until the flag is set. Zero itself is a valid score.

![Save before assigning. Undo                   72          72          0](../../../assets/illustrations/c-workshop/score-series/edit-09-trace.svg)

## 2. Read `undo-score.c`

Save [undo-score.c](../../../labs/native/score-series/undo-score.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>

struct state {
    int current;
    int previous;
    int can_undo;
};

static void change(struct state *s, int next)
{
    if (next < 0 || next > 100 || next == s->current)
        return;
    s->previous = s->current;
    s->current = next;
    s->can_undo = 1;
}

static int undo(struct state *s)
{
    if (!s->can_undo)
        return 0;
    s->current = s->previous;
    s->can_undo = 0;
    return 1;
}

int main(void)
{
    struct state s = {72, 0, 0};
    change(&s, 33);
    printf("After change: %d\n", s.current);
    int first = undo(&s);
    printf("After undo: %d\n", s.current);
    int second = undo(&s);
    printf("Second undo accepted: %d\n", second);
    return !first || second || s.current != 72;
}
```

The first call to `undo` restores the saved score and clears the flag. The second call sees a cleared flag and returns 0. It leaves the score in place. The same check prevents an undo before the first change.

## 3. Build and check the result

Choose one terminal in the folder containing `undo-score.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra undo-score.c -o undo-score.exe
.\undo-score.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra undo-score.c -o undo-score
./undo-score
echo $?
```

![Check the second request. Second undo accepted: 0](../../../assets/illustrations/c-workshop/score-series/edit-09-result.svg)

After the first call to `change`, insert `change(&s, 101);`. The invalid score should leave the earlier undo available. Then try `change(&s, 33);` in its place. Asking for the current value should also preserve the earlier score. A repeated 33 after undo suggests the old score was saved too late.

[Set up your editor and compiler](00-files.md)

[Previous](08-conflict.md) · [Episode 173](../../../videos/scripts/meet-umicom/173-undo.md) · [Next](10-history.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Build an inverse edit and check it before restoring the original.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Undo one accepted edit

Cancel was easy while the new title was a suggestion. This time the editor has already put `Staff gate` on the picture. Islam wants `Staff door` back. How do we do that without losing a later correction?

## 1. Reverse the journey

Draw an arrow from Staff door to Staff gate. Label the two ends `before` and `after`. Underneath, draw the return trip. The starting point of that second trip must be Staff gate. Otherwise somebody has changed the caption since our first trip.

![The accepted title is the starting point of Undo.](../../../assets/illustrations/office-video/caption-undo-desk.png)

## 2. Save `undo.c`

Use the [practice folder and support files](00-files.md). The compile command names every C file for this example. Keep the matching header files in the same folder.

```c
#include "edit.h"
#include <stdio.h>

int main(void)
{
    struct Sheet sheet = { .items = {{12, "Staff door"}}, .count = 1 };
    struct Edit forward;
    if (propose(&sheet.items[0], "Staff gate", &forward) != EDIT_OK ||
        apply_edit(&sheet, &forward) != EDIT_OK) {
        return 1;
    }
    printf("Accepted: %s\n", sheet.items[0].title);

    /* The return journey must start at the accepted caption. */
    struct Edit back = {forward.after, forward.before};
    if (apply_edit(&sheet, &back) != EDIT_OK) {
        puts("Cannot undo this version");
        return 1;
    }
    printf("Restored: %s\n", sheet.items[0].title);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra undo.c edit.c record.c -o undo.exe
.\undo.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra undo.c edit.c record.c -o undo
./undo
```

## 4. Check the result

Compare your terminal with this example.

```text
Accepted: Staff gate
Restored: Staff door
```

`struct Edit` stores the starting picture first. In `back` that first field receives `forward.after`. The original picture goes second. Both directions use exactly the same ID and title checks.

![The second run finds a lower-case s and refuses to undo.](../../../assets/illustrations/office-video/caption-undo-result.png)

## 5. Try one change

Immediately before `if (apply_edit(&sheet, &back)`, insert `sheet.items[0].title[0] = 's';`. When you compile and run again, the lower-case s makes the current text different from the accepted version. Expect `Cannot undo this version`. This program remembers one change for one run.

[Previous](08-conflict.md) · [Next](10-history.md) · [Course contents](index.md) · [Office conversation 173](../../../videos/scripts/meet-umicom/173-undo.md)

-->
