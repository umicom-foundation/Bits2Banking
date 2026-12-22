<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/02-alias.md

PURPOSE:
Distinguish a pointer to a picture from a separate picture value.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
