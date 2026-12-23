<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/10-history.md

PURPOSE:
Keep one reversible score edit and replace its redo value after a new change.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep one step of Undo and Redo

After changing 72 to 33, undo the change. The score is 72 again. How can the program put 33 back on request? Keep the two values and record which direction is available.

## 1. Swap without losing a value

The variable `saved` holds the current score while `other` moves into its place. Then the program copies `saved` to `other`. The direction changes after each successful swap. The expression with `?` and `:` chooses which direction becomes available.

![Follow the available direction. Change to 73        73         72         UNDO](../../../assets/illustrations/c-workshop/score-series/edit-10-trace.svg)

## 2. Read `redo-score.c`

Save [redo-score.c](../../../labs/native/score-series/redo-score.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>

enum direction { NONE, UNDO, REDO };
struct history {
    int current;
    int other;
    enum direction available;
};

static void change(struct history *h, int next)
{
    if (next < 0 || next > 100 || next == h->current)
        return;
    h->other = h->current;
    h->current = next;
    h->available = UNDO;
}

static int step(struct history *h, enum direction action)
{
    if (action == NONE || action != h->available)
        return 0;
    int saved = h->current;
    h->current = h->other;
    h->other = saved;
    h->available = action == UNDO ? REDO : UNDO;
    return 1;
}

int main(void)
{
    struct history h = {72, 0, NONE};
    change(&h, 33);
    if (!step(&h, UNDO))
        return 1;
    printf("Undo: %d\n", h.current);
    if (!step(&h, REDO))
        return 1;
    printf("Redo: %d\n", h.current);
    if (!step(&h, UNDO))
        return 1;
    change(&h, 73);
    int accepted = step(&h, REDO);
    printf("Redo after edit: %d\nCurrent: %d\n", accepted, h.current);
    return accepted || h.current != 73;
}
```

Follow the calls in `main`. First confirm that Undo and Redo work together. Undo once more, then enter 73. The new edit saves 72 as the one previous value. The next valid operation is Undo. A request to redo the abandoned 33 must fail.

## 3. Build and check the result

Choose one terminal in the folder containing `redo-score.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra redo-score.c -o redo-score.exe
.\redo-score.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra redo-score.c -o redo-score
./redo-score
echo $?
```

![Try Redo after another edit. Current: 73](../../../assets/illustrations/c-workshop/score-series/edit-10-result.svg)

Replace `change(&h, 73);` with `change(&h, 101);`. The invalid edit should preserve Redo. Predict the last two lines before running. Expect 1 and 33. Use `return !accepted || h.current != 33;` for that experiment. Restore the original check when you finish.

[Set up your editor and compiler](00-files.md)

[Previous](09-undo.md) · [Episode 174](../../../videos/scripts/meet-umicom/174-history.md) · [Next](11-typing.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Remember which direction is available and replace an abandoned edit.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep one step of Undo and Redo

After pressing Undo, Islam can move forward again. Then she writes a third caption. Should Redo put the old choice back over her new work?

## 1. Decide which way to move

We’ll keep one accepted edit and one number called `applied`. A 1 means the forward change is in place. A 0 means we have gone back. There is no history before the first successful edit. Follow the calls to `move` in order and write down the number after each call.

![Undo makes Redo available. Moving forward again restores Undo.](../../../assets/illustrations/office-video/caption-history-desk.png)

## 2. Save `history.c`

Use the [practice folder and support files](00-files.md). The compile command names every C file for this example. Keep the matching header files in the same folder.

```c
#include "edit.h"
#include <stdio.h>

struct History { struct Edit last; int applied; };

static int move(struct Sheet *s, struct History *h, int forward)
{
    if (forward == h->applied) {
        return 0;
    }
    struct Edit back = {h->last.after, h->last.before};
    if (apply_edit(s, forward ? &h->last : &back) != EDIT_OK) {
        return 0;
    }
    h->applied = forward;
    return 1;
}

int main(void)
{
    struct Sheet sheet = { .items = {{12, "Staff door"}}, .count = 1 };
    struct History history;
    struct Edit edit;
    if (propose(&sheet.items[0], "Staff gate", &edit) != EDIT_OK ||
        apply_edit(&sheet, &edit) != EDIT_OK) {
        return 1;
    }
    history = (struct History){edit, 1};
    if (!move(&sheet, &history, 0)) return 1;
    printf("Undo: %s\n", sheet.items[0].title);
    if (!move(&sheet, &history, 1)) return 1;
    printf("Redo: %s\n", sheet.items[0].title);
    if (!move(&sheet, &history, 0)) return 1;

    /* Replace the abandoned route only after the new edit succeeds. */
    if (propose(&sheet.items[0], "Staff only", &edit) != EDIT_OK ||
        apply_edit(&sheet, &edit) != EDIT_OK) {
        return 1;
    }
    history = (struct History){edit, 1};
    if (move(&sheet, &history, 1)) return 1;
    printf("No redo: %s\n", sheet.items[0].title);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra history.c edit.c record.c -o history.exe
.\history.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra history.c edit.c record.c -o history
./history
```

## 4. Check the result

Compare your terminal with this example.

```text
Undo: Staff door
Redo: Staff gate
No redo: Staff only
```

The first Undo makes `applied` zero. Redo sets it back to one. After the second Undo, we choose Staff only. That successful change takes the single history slot. Asking to go forward again returns zero before touching the sheet.

![The new choice replaces Staff gate in the one-step history.](../../../assets/illustrations/office-video/caption-history-result.png)

## 5. Try one change

Add another Undo after the last print using `if (!move(&sheet, &history, 0)) return 1;` followed by `puts(sheet.items[0].title);`. Expect Staff door. The previous Staff gate choice has gone. A longer history would need space for several changes.

[Previous](09-undo.md) · [Next](11-typing.md) · [Course contents](index.md) · [Office conversation 174](../../../videos/scripts/meet-umicom/174-history.md)

-->
