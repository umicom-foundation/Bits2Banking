<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/03-read-a-mark.md

PURPOSE:
Copy a picture record and its page into a structure before releasing an album.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Save the details while the book is open

The old guide is going back to the printer. Make a bookmark that you can still read once the program has finished with the original list.

## 1. Write down three details

Open `reception.csv`. Skip the heading and count to picture 4. Write the number 17 on a slip, then copy the caption and the page. The C structure below keeps those same details together.

![Page, ID and caption are copied into one record.](../../../assets/illustrations/office-video/bookmark-read-a-mark-desk.png)

## 2. Save `read-a-mark.c`

Use the [practice folder and support files](00-files.md). Use [the reader files](00-files.md#album-fileh).

```c
#include "album-file.h"
#include <stdio.h>

struct Bookmark {
    size_t page;
    struct Picture photo;
};

int main(void)
{
    struct Album book = {0};
    size_t line;
    enum AlbumRead status = load_album("reception.csv", &book, &line);
    if (status != READ_OK) {
        puts(album_message(status));
        return 1;
    }
    size_t page = 4;
    if (page == 0 || page > book.count) {
        release_album(&book);
        return 1;
    }
    struct Bookmark saved = {page, book.items[page - 1]};
    release_album(&book);
    printf("Page %zu  ID %d  %s\n", saved.page,
           saved.photo.id, saved.photo.title);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra read-a-mark.c album-file.c album.c csv-picture.c record.c -o read-a-mark.exe
.\read-a-mark.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra read-a-mark.c album-file.c album.c csv-picture.c record.c -o read-a-mark
./read-a-mark
```

## 4. Check the result

Compare your terminal with this example.

```text
Page 4  ID 17  Lift
```

A `struct` groups related values. The dot selects one of its members. Read `saved.photo.id` from left to right. Open the bookmark, take the picture record and read the number. The title in `struct Picture` is a built-in character array, so copying that record copies its letters too. A pointer to the old record would become unusable when we released the album.

![The bookmark still holds Lift after the album is released.](../../../assets/illustrations/office-video/bookmark-read-a-mark-result.png)

## 5. Try one change

Try page 8. It should give ID 55 and East entry. Repeat with page 3. The caption is the same but the number is 8. This bookmark lasts until the program ends.

[Previous](02-page-before-index.md) · [Next](04-find-the-print.md) · [Course contents](index.md) · [Office conversation 275](../../../videos/scripts/meet-umicom/275-read-a-mark.md)
