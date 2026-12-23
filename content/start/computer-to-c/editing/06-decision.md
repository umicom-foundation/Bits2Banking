<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/06-decision.md

PURPOSE:
Use a decision and a range check to control assignment of a score.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Apply or cancel a proposed score

Hold the current score at 72 and keep 33 as the proposal. Look for the one line in the program that can replace the current score. What has to happen before the program reaches it?

## 1. Decide before writing

An `enum` gives names to choices. Here `APPLY` requests a change and `CANCEL` declines it. The operator `||` means that any one of the conditions is enough to return early. A score below 0 or above 100 is outside the exercise range.

![Find the only write. APPLY            33                   yes](../../../assets/illustrations/c-workshop/score-series/edit-06-trace.svg)

## 2. Read `apply-choice.c`

Save [apply-choice.c](../../../labs/native/score-series/apply-choice.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>

enum choice { CANCEL, APPLY };

static int review(int *current, int draft, enum choice action)
{
    if (action != APPLY || draft < 0 || draft > 100)
        return 0;
    *current = draft;
    return 1;
}

int main(void)
{
    int score = 72;
    int cancelled = review(&score, 33, CANCEL);
    printf("Cancel: %d\n", score);
    int invalid = review(&score, 101, APPLY);
    printf("Out of range: %d\n", score);
    int accepted = review(&score, 33, APPLY);
    printf("Apply: %d\n", score);
    return cancelled || invalid || !accepted || score != 33;
}
```

The call passes the address of `score`. The expression `*current` refers to that integer inside `review`. The function returns 1 when it assigns the proposal and 0 when it declines. The program itself returns 0 when all three decisions match their expected results.

## 3. Build and check the result

Choose one terminal in the folder containing `apply-choice.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra apply-choice.c -o apply-choice.exe
.\apply-choice.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra apply-choice.c -o apply-choice
./apply-choice
echo $?
```

![Separate a decision from program status. Apply: 33](../../../assets/illustrations/c-workshop/score-series/edit-06-result.svg)

Try the two endpoints, 0 and 100, in separate copies of the final call. Change the expected score in the final check to match. Both values should be accepted. If cancelling replaces the value, move the assignment below all the checks.

[Set up your editor and compiler](00-files.md)

[Previous](05-same.md) · [Episode 170](../../../videos/scripts/meet-umicom/170-decision.md) · [Next](07-moved-edit.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Keep a proposed change apart from the current picture until the reader chooses Apply.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Preview a change and cancel it

The sign in Sara’s photograph reads `West door`. She wants to check the proof before changing the catalogue. Give her two choices, `apply` and `cancel`. This first program takes that choice as a word on the command line.

## 1. Follow the two choices

Open [edit.c and edit.h](00-files.md). `propose` runs the checks from the last two lessons. When it returns `EDIT_OK`, the `before` field holds the old picture and `after` holds the proposed one. The only assignment to `picture` after its declaration is inside the Apply branch.

In this example the picture cannot move while the program is running. We’ll handle a whole sheet next.

![Picture 12 appears twice, once with the current title and once with the proposed title.](../../../assets/illustrations/office-video/caption-decision-desk.png)

## 2. Save `decision.c`

Use the [practice folder and support files](00-files.md). The compile command names every C file for this example. Keep the matching header files in the same folder.

```c
#include "edit.h"
#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[])
{
    struct Picture picture = {12, "Door \"A\""};
    struct Edit edit;
    if (argc != 2 || (strcmp(argv[1], "apply") != 0 &&
                      strcmp(argv[1], "cancel") != 0)) {
        puts("Choose apply or cancel");
        return 1;
    }
    if (propose(&picture, "West door", &edit) != EDIT_OK) {
        return 1;
    }
    printf("Preview: %s -> %s\n", edit.before.title, edit.after.title);
    if (strcmp(argv[1], "apply") == 0) {
        picture = edit.after;
    }
    printf("Current: %s\n", picture.title);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra decision.c edit.c record.c -o decision.exe
.\decision.exe cancel
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra decision.c edit.c record.c -o decision
./decision cancel
```

## 4. Check the result

Compare your terminal with this example.

```text
Preview: Door "A" -> West door
Current: Door "A"
```

On Cancel we pass over the assignment. Nothing needs restoring because the original was never overwritten. Both choices print the same preview. Only the final line tells you which title the program kept.

![Cancel keeps Door A and Apply selects West door in memory.](../../../assets/illustrations/office-video/caption-decision-result.png)

## 5. Try one change

Run the command again with `apply`. Expect `Current: West door`. Now try `aply`. The program should ask for a recognised choice. Every run starts with the same photograph in memory. Later you’ll save a separate copy to disk.

[Previous](05-same.md) · [Next](07-moved-edit.md) · [Course contents](index.md) · [Office conversation 170](../../../videos/scripts/meet-umicom/170-decision.md)

-->

<!-- The complete logical OR explanation replaces this interrupted sentence.
The operator `

-->
