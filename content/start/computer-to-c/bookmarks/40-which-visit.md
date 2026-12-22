<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/40-which-visit.md

PURPOSE:
Read the current selection after Back without moving the history cursor.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
