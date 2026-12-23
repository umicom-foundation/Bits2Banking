<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/08-conflict.md

PURPOSE:
Compare the score with its earlier value before applying a proposed edit.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the original value before writing

Make a copy of position 3 while its score is 72. Prepare a proposal of 33. Now change the current score to 73 before calling the function. Should a decision based on 72 still apply?

## 1. Compare the two readings

The variable `before` holds the earlier reading. The pointer `current` lets the function inspect the latest value. Test both position and score. A difference in either field means the earlier reading no longer describes the current record.

![Compare what was reviewed. Same position, different score. Stop before writing.](../../../assets/illustrations/c-workshop/score-series/edit-08-trace.svg)

## 2. Read `check-before-edit.c`

Save [check-before-edit.c](../../../labs/native/score-series/check-before-edit.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>

struct result {
    int position;
    int score;
};

static int apply(struct result *current, struct result before, int next)
{
    if (current->position != before.position ||
        current->score != before.score || next < 0 || next > 100)
        return 0;
    current->score = next;
    return 1;
}

int main(void)
{
    struct result current = {3, 72};
    struct result before = current;
    current.score = 73;
    int accepted = apply(&current, before, 33);
    printf("Accepted: %d\nCurrent: %d\n", accepted, current.score);
    return accepted || current.score != 73;
}
```

The check and the write run in sequence in this one program. The assignment to 73 deliberately sets up the difference. The comparison cannot detect a change that was reversed before the check. It also provides no protection against another thread writing at the same time.

## 3. Build and check the result

Choose one terminal in the folder containing `check-before-edit.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra check-before-edit.c -o check-before-edit.exe
.\check-before-edit.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra check-before-edit.c -o check-before-edit
./check-before-edit
echo $?
```

![Keep the latest value. Current: 73](../../../assets/illustrations/c-workshop/score-series/edit-08-result.svg)

Comment out `current.score = 73;` in a practice copy. Expect an accepted change and a current score of 33. The original final check expects the rejection case. Use `return !accepted || current.score != 33;` for the acceptance case. Restore both lines before comparing the two versions.

[Set up your editor and compiler](00-files.md)

[Previous](07-moved-edit.md) · [Episode 172](../../../videos/scripts/meet-umicom/172-conflict.md) · [Next](09-undo.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Refuse to apply an old preview over a different caption.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Stop when the original has changed

Sara has a proof with `Door "A"` on it. While she is checking the spelling, Islam changes the entry to `Staff door`. The picture number still matches. What would we lose if we applied Sara’s proof now?

## 1. Compare three versions

Write down the three titles in order. Label them original, proposed and current. Compare the current title with the original. A different current title means we need a fresh decision.

We’ll reproduce the two actions in one program, one after the other. This exercise doesn’t involve two programs writing to a shared file.

![The pending edit went from Door A to West door. The current sheet says Staff door.](../../../assets/illustrations/office-video/caption-conflict-desk.png)

## 2. Save `conflict.c`

Use the [practice folder and support files](00-files.md). The compile command names every C file for this example. Keep the matching header files in the same folder.

```c
#include "edit.h"
#include <stdio.h>

int main(void)
{
    struct Sheet sheet = { .items = {{12, "Door \"A\""}}, .count = 1 };
    struct Edit pending;
    if (propose(&sheet.items[0], "West door", &pending) != EDIT_OK) {
        return 1;
    }
    /* An independent correction arrives while the preview is open. */
    sheet.items[0] = (struct Picture){12, "Staff door"};
    enum EditResult result = apply_edit(&sheet, &pending);
    if (result == EDIT_CHANGED) {
        printf("Original: %s\n", pending.before.title);
        printf("Proposed: %s\n", pending.after.title);
        printf("Current:  %s\n", sheet.items[0].title);
        puts("Review again");
        return 0;
    }
    puts(result == EDIT_MISSING ? "Picture missing" : "Check the exercise");
    return 1;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra conflict.c edit.c record.c -o conflict.exe
.\conflict.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra conflict.c edit.c record.c -o conflict
./conflict
```

## 4. Check the result

Compare your terminal with this example.

```text
Original: Door "A"
Proposed: West door
Current:  Staff door
Review again
```

`(struct Picture){12, "Staff door"}` creates a complete picture value at that point in the program. The editor finds 12 but sees a different title. It returns `EDIT_CHANGED` before writing. A content comparison cannot tell if somebody changed the title and then restored the same words.

![The program reports the three titles and retains Staff door.](../../../assets/illustrations/office-video/caption-conflict-result.png)

## 5. Try one change

Use 15 for the ID in the independent correction. This replaces the only row with another picture. The result becomes `Picture missing` and the program returns 1. The two messages give you different options. Find the missing photograph or ask to review the newer wording.

[Previous](07-moved-edit.md) · [Next](09-undo.md) · [Course contents](index.md) · [Office conversation 172](../../../videos/scripts/meet-umicom/172-conflict.md)

-->
