<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/08-album-caption.md

PURPOSE:
Use the course album functions to add two pictures and look one up.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find the caption in the existing photo album

The earlier photo guide already has a record called `struct Picture`. It uses `id` for the photo number and `title` for the caption. Use the existing search when you work with this guide.

## 1. Match the names on the cards

Save `album.c`, `album.h` and `record.h` from the [file guide](00-files.md). Open `album.h`. The album keeps the number of pictures in `count`. Adding at position `book.count` puts a picture at the end.

![Card number corresponds to id and caption corresponds to title.](../../../assets/illustrations/office-video/match-album-caption-desk.png)

## 2. Save `album-caption.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "album.h"
#include <stdio.h>

int main(void)
{
    struct Album book = {0};
    struct Picture a = {8, "East entry"};
    struct Picture b = {44, "Lift lobby"};
    if (insert_photo(&book, book.count, a) != ADDED ||
        insert_photo(&book, book.count, b) != ADDED) {
        release_album(&book);
        return 1;
    }

    const struct Picture *found = album_find(&book, 44);
    if (found) printf("Photo %d  %s\n", found->id, found->title);
    else puts("No picture");
    release_album(&book);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra album-caption.c album.c -o album-caption.exe
.\album-caption.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra album-caption.c album.c -o album-caption
./album-caption
```

## 4. Check the result

Compare your terminal with this example.

```text
Photo 44  Lift lobby
```

`insert_photo` refuses repeated numbers. `album_find` can therefore stop at the first matching number in a correctly built album. Read the result before changing or releasing the album. An insertion can move the storage that holds its cards.

![Find 44 provides the title Lift lobby while the album owns the record.](../../../assets/illustrations/office-video/match-album-caption-result.png)

## 5. Try one change

Change the second number to 8. A duplicate should make the program take the first return path. Add `puts("Could not add both photos");` immediately before `return 1;` to see where it stops. Restore 44 when you finish.

[Previous](07-borrow-a-card.md) · [Next](09-read-the-guide.md) · [Course contents](index.md) · [Office conversation 468](../../../videos/scripts/meet-umicom/468-album-caption.md)
