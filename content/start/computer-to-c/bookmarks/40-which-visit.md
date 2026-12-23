<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/40-which-visit.md

PURPOSE:
Capture the current line after moving back from the most recent request.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Save the current selection after Back

Visit the division on line 10, move to the final output on line 11 and go back once. Both entries are still in history. Identify which one is selected.

## 1. Use the cursor rather than the last slot

The cursor now points to index 0. `selected` returns line 10. The call to `capture` copies that line from the source into the mark.

![Choose the right slot. Cursor      ^](../../../assets/illustrations/c-workshop/score-series/mark-40-trace.svg)

## 2. Read `select-current.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [listing.h](../../../labs/native/score-series/listing.h) and [listing.c](../../../labs/native/score-series/listing.c) · [source-mark.h](../../../labs/native/score-series/source-mark.h) and [source-mark.c](../../../labs/native/score-series/source-mark.c) · [jump-list.h](../../../labs/native/score-series/jump-list.h) and [jump-list.c](../../../labs/native/score-series/jump-list.c)

Input for this exercise · [average-before.txt](../../../labs/native/score-series/average-before.txt)

Save [select-current.c](../../../labs/native/score-series/select-current.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "source-mark.h"
#include "jump-list.h"
#include <stdio.h>

int main(void)
{
    struct listing src;
    struct history h = {0};
    struct mark saved;
    if (!read_listing("average-before.txt", &src))
        return 2;
    if (!jump_to(&h, src.count, 10) || !jump_to(&h, src.count, 11) ||
        !go_back(&h) || !capture(&src, "average.c", selected(&h), &saved))
        return 1;
    printf("Current: %zu\nSaved:%s\n", selected(&h), saved.text);
    return 0;
}
```

The history controls which line we read. The separate structure holds the selected statement. No file is written in this exercise. Printing the saved field lets you inspect the choice before adding file output.

## 3. Build and check the result

Choose one terminal in the folder containing `select-current.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra select-current.c bounded.c listing.c source-mark.c jump-list.c -o select-current.exe
.\select-current.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra select-current.c bounded.c listing.c source-mark.c jump-list.c -o select-current
./select-current
echo $?
```

![Read the saved expression. Saved:    average = d / 3.0;](../../../assets/illustrations/c-workshop/score-series/mark-40-result.svg)

Replace `selected(&h)` in the capture call with `h.lines[h.count - 1]` in a practice copy. The current line is still 10 but the saved statement now prints the average. Restore the cursor-based choice.

[Practice guide](../../../simple-steps/keep-your-place.md) · [File and compiler reference](../../../wiki/photo-bookmarks.md)

[Previous](39-desk-files.md) · [Episode 309](../../../videos/scripts/meet-umicom/309-which-visit.md) · [Next](41-keep-the-door.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Read the current selection after Back without moving the history cursor.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Choose the photograph to save

There are two photographs in the history. The most recent one you opened is the lift. The one you can see after pressing Back is the west door. Decide what a bookmark should remember.

## 1. Ask before opening a file

Write the words “No picture” on a slip of paper. Put it over your empty history. Open 12 and 17. Go back once. Underline the photograph you want to come back to tomorrow.

![The visible photo is 12 even though the last visit is 17.](../../../assets/illustrations/office-video/note-which-visit-desk.png)

## 2. Save `which-visit.c`

Use the [practice folder and support files](00-files.md). Open [the Save and Reopen files](39-desk-files.md).

```c
#include "photo-trail.h"
#include <stdio.h>

static void preview(const struct Trail *trail)
{
    int id = on_screen(trail);
    if (id == 0) {
        puts("Choose a photograph first");
        return;
    }
    printf("Would save %d\n", id);
}

int main(void)
{
    struct Trail trail = {0};
    preview(&trail);
    visit(&trail, 12);
    visit(&trail, 17);
    go_back(&trail);
    preview(&trail);
    if (go_forward(&trail))
        printf("Forward still shows %d\n", on_screen(&trail));
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra which-visit.c photo-trail.c -o which-visit.exe
.\which-visit.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra which-visit.c photo-trail.c -o which-visit
./which-visit
```

## 4. Check the result

Compare your terminal with this example.

```text
Choose a photograph first
Would save 12
Forward still shows 17
```

The last occupied place is `count - 1` when there are visits. That tells you the end of the strip. Only `current` tells you where the clip is. The preview reads the strip through a pointer to const and leaves it where it was. No file has been opened.

![Preview leaves both the current and forward visits in place.](../../../assets/illustrations/office-video/note-which-visit-result.png)

## 5. Try one change

Move the second preview to just before Back. Expect the lift, number 17. Why would looking only at the last place give you a misleading success in this version?

[Previous](39-desk-files.md) · [Next](41-keep-the-door.md) · [Course contents](index.md) · [Office conversation 309](../../../videos/scripts/meet-umicom/309-which-visit.md)

-->
