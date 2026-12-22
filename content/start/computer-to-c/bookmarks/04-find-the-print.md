<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/04-find-the-print.md

PURPOSE:
Look up the saved ID, check for an absent result and read the current caption before closing the guide.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find the saved number in a new guide

The bookmark says Lift. The latest proof calls one photograph North lift. An editor can change the wording without changing the photograph number.

## 1. Search one column

Open `revised.csv`. Cover the right column. Find 17 on the left and uncover only that row. In this series the editor keeps the same number on a photograph across editions.

![ID 17 is beside North lift in the revised guide.](../../../assets/illustrations/office-video/bookmark-find-the-print-desk.png)

## 2. Save `find-the-print.c`

Use the [practice folder and support files](00-files.md). Use [the reader files](00-files.md#album-fileh).

```c
#include "album-file.h"
#include <stdio.h>

int main(void)
{
    struct Album book = {0};
    size_t line;
    if (load_album("revised.csv", &book, &line) != READ_OK) {
        puts("Check the revised file");
        return 1;
    }
    int saved = 17;
    const struct Picture *found = album_find(&book, saved);
    if (found)
        printf("Photo %d  %s\n", found->id, found->title);
    else
        puts("No such photo in this edition");
    release_album(&book);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra find-the-print.c album-file.c album.c csv-picture.c record.c -o find-the-print.exe
.\find-the-print.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra find-the-print.c album-file.c album.c csv-picture.c record.c -o find-the-print
./find-the-print
```

## 4. Check the result

Compare your terminal with this example.

```text
Photo 17  North lift
```

`album_find` examines the picture numbers one at a time. When it finds the number it returns a pointer to the record inside the open album. If there is no match it returns `NULL`. The arrow in `found->title` follows the pointer and reads the title. Use it only inside the branch where a record was found.

![17 returned a picture. The search for 999 returned none.](../../../assets/illustrations/office-video/bookmark-find-the-print-result.png)

## 5. Try one change

Ask for 999. It is a permitted number but this guide has no such picture. Then try 68. It belongs to a new picture called Lift. Why would searching for the old caption alone have been misleading?

[Previous](03-read-a-mark.md) · [Next](05-return-a-page.md) · [Course contents](index.md) · [Office conversation 276](../../../videos/scripts/meet-umicom/276-find-the-print.md)
