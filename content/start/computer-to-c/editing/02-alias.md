<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/02-alias.md

PURPOSE:
Compare access through a pointer with an independent structure copy.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Follow a pointer to a score

What would change if you saved the address of the record instead of making another copy? Keep the score from the previous example and follow the two declarations below.

## 1. Count the objects

The name `before` refers to a separate copy. The declaration `struct result *alias` creates a pointer, a variable that holds an address. The expression `&current` gives it the address of the original structure. Draw one arrow from `alias` to `current`.

![Follow the address. alias-\>score = 33;](../../../assets/illustrations/c-workshop/score-series/edit-02-trace.svg)

## 2. Read `point-to-result.c`

Save [point-to-result.c](../../../labs/native/score-series/point-to-result.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>

struct result {
    int position;
    int score;
};

int main(void)
{
    struct result current = {3, 72};
    struct result before = current;
    struct result *alias = &current;
    alias->score = 33;

    printf("Before %d\n", before.score);
    printf("Current %d\n", current.score);
    printf("Through pointer %d\n", alias->score);
    return before.score != 72 || current.score != 33;
}
```

Read `alias->score` as “the score in the structure this pointer points to”. It names the same field as `current.score`. The earlier copy contains two integers, so it has its own score. A copied structure that contains a pointer can still share the data that pointer refers to.

## 3. Build and check the result

Choose one terminal in the folder containing `point-to-result.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra point-to-result.c -o point-to-result.exe
.\point-to-result.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra point-to-result.c -o point-to-result
./point-to-result
echo $?
```

![Read through both names. Current 33](../../../assets/illustrations/c-workshop/score-series/edit-02-result.svg)

Point `alias` at `before` and predict the three lines. The output should now show 33, 72 and 33. The check still expects the first experiment, so status 1 is useful here. Restore the original address and rebuild to check for status 0.

[Set up your editor and compiler](00-files.md)

[Previous](01-preview.md) · [Episode 166](../../../videos/scripts/meet-umicom/166-alias.md) · [Next](03-shorter.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish a pointer to a picture from a separate picture value.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Follow a pointer to the original picture

Two panes of an editor show the same photograph. Adam types a new door letter in the right pane. The left pane changes before he presses Apply. Reproduce that surprise with three lines of C.

## 1. Draw the two locations

Draw one box for `cover`. Write `view` outside the box and draw an arrow to it. The `&` in `&cover` means “the address of cover”. The star in the declaration tells you that `view` holds a pointer.

Now draw a separate box labelled `proof`. In `struct Picture proof = *view;`, the star reads the picture at that address. Both boxes start with A.

![The view points to cover while proof holds a separate copy.](../../../assets/illustrations/office-video/caption-alias-desk.png)

## 2. Save `alias.c`

Use the [practice folder and support files](00-files.md). Keep `record.h` beside it.

```c
#include "record.h"
#include <stdio.h>

int main(void)
{
    struct Picture cover = {12, "Door \"A\""};
    struct Picture *view = &cover;
    struct Picture proof = *view;

    /* A write through view reaches the very same cover. */
    view->title[6] = 'B';
    printf("View:  %s\n", view->title);
    printf("Cover: %s\n", cover.title);
    printf("Proof: %s\n", proof.title);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra alias.c -o alias.exe
.\alias.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra alias.c -o alias
./alias
```

## 4. Check the result

Compare your terminal with this example.

```text
View:  Door "B"
Cover: Door "B"
Proof: Door "A"
```

`view->title` means `(*view).title`. Follow the pointer and then choose the title. `cover.title` chooses the same array directly. We copied the entire structure into `proof` before the write. Its characters are separate because the array lives inside the picture.

![The view and cover both show B while the proof shows A.](../../../assets/illustrations/office-video/caption-alias-result.png)

## 5. Try one change

Change just the assignment to `proof.title[6] = 'B';`. Compile again. View and Cover should both say A and Proof should say B. If you get three Bs, check that you changed the existing line in your practice copy instead of making both assignments.

[Previous](01-preview.md) · [Next](03-shorter.md) · [Course contents](index.md) · [Office conversation 166](../../../videos/scripts/meet-umicom/166-alias.md)

-->
