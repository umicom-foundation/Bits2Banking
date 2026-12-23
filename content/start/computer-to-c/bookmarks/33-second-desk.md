<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/33-second-desk.md

PURPOSE:
Keep separate locations for the original and revised versions.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep separate histories for two versions

Compare the same division in two copies of the average program. Line 10 in the original and line 11 in the revision show the same statement. Each view needs its own history.

## 1. Check which object is passed

The original history receives 9 and 10. The revised history receives 11. Call `go_back` with the address of the first object only.

![Read two independent cursors. Back in original only](../../../assets/illustrations/c-workshop/score-series/mark-33-trace.svg)

## 2. Read `two-histories.c`

Save these supporting files in the same folder. [jump-list.h](../../../labs/native/score-series/jump-list.h) and [jump-list.c](../../../labs/native/score-series/jump-list.c) · [listing.h](../../../labs/native/score-series/listing.h) and [listing.c](../../../labs/native/score-series/listing.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c)

Input for this exercise · [average-before.txt](../../../labs/native/score-series/average-before.txt) · [average-after.txt](../../../labs/native/score-series/average-after.txt)

Save [two-histories.c](../../../labs/native/score-series/two-histories.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "jump-list.h"
#include "listing.h"
#include <stdio.h>

int main(void)
{
    struct listing a, b;
    if (!read_listing("average-before.txt", &a) ||
        !read_listing("average-after.txt", &b))
        return 2;
    struct history first = {0}, second = {0};
    jump_to(&first, a.count, 9);
    jump_to(&first, a.count, 10);
    jump_to(&second, b.count, 11);
    if (!go_back(&first))
        return 1;
    printf("Original: %zu\nRevised: %zu\n", selected(&first), selected(&second));
    return selected(&second) != 11;
}
```

Each history stores its own count, cursor and array. The program checks that the second one still points to 11 after the first returns to 9. The example uses two C structures and prints the result in one terminal.

## 3. Build and check the result

Choose one terminal in the folder containing `two-histories.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra two-histories.c jump-list.c listing.c bounded.c -o two-histories.exe
.\two-histories.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra two-histories.c jump-list.c listing.c bounded.c -o two-histories
./two-histories
echo $?
```

![Check both selections. Revised: 11](../../../assets/illustrations/c-workshop/score-series/mark-33-result.svg)

Call `go_back` with `&second` instead. It should refuse the move because that view has only one entry. Expect status 1 before the display. Restore `&first`.

[Practice guide](../../../simple-steps/try-the-viewer.md) · [File and compiler reference](../../../wiki/photo-bookmarks.md)

[Previous](32-recent-four.md) · [Episode 303](../../../videos/scripts/meet-umicom/303-second-desk.md) · [Next](34-open-a-visit.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare a pointer to an existing trail with a separate copy containing its own array.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Give a second viewer its own history

Two people start at the same photograph. One wants to go back while the other needs to keep the current page open. A second name for the same strip will still move the same clip.

## 1. Decide how many strips you have

Draw a strip with 12 and 17. Give it two labels, Desk and Remote. Draw a second strip with the same two numbers. Label that one Copy. Which labels refer to the same paper?

![Remote points to the desk. Copy has its own numbers.](../../../assets/illustrations/office-video/trail-second-desk-desk.png)

## 2. Save `second-desk.c`

Use the [practice folder and support files](00-files.md). Open [the viewer files](26-viewer-files.md).

```c
#include "photo-trail.h"
#include <stdio.h>

int main(void)
{
    struct Trail desk = {0};
    visit(&desk, 12);
    visit(&desk, 17);
    struct Trail *remote = &desk;
    struct Trail copy = desk;

    go_back(remote);
    printf("Desk %d  Copy %d\n", on_screen(&desk), on_screen(&copy));
    visit(&copy, 21);
    printf("Desk %d  Copy %d\n", on_screen(&desk), on_screen(&copy));
    if (go_forward(&desk))
        printf("Desk forward %d\n", on_screen(&desk));
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra second-desk.c photo-trail.c -o second-desk.exe
.\second-desk.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra second-desk.c photo-trail.c -o second-desk
./second-desk
```

## 4. Check the result

Compare your terminal with this example.

```text
Desk 12  Copy 17
Desk 12  Copy 21
Desk forward 17
```

The address in `remote` points at `desk`. The assignment to `copy` duplicates the numbers, count and position because the array is inside the structure. The earlier `Album` has a pointer to separately allocated storage. Copying that pointer would leave two names for the same storage. Keep a single owner for the album.

![A new choice in the copy leaves the original path unchanged.](../../../assets/illustrations/office-video/trail-second-desk-result.png)

## 5. Try one change

Change `go_back(remote)` to `go_back(&copy)` and use `on_screen(remote)` to read the original in the first reply. The original stays on 17. Will Forward on the original succeed at the end?

[Previous](32-recent-four.md) · [Next](34-open-a-visit.md) · [Course contents](index.md) · [Office conversation 303](../../../videos/scripts/meet-umicom/303-second-desk.md)

-->
