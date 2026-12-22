<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/12-keep-the-caption.md

PURPOSE:
Copy the result before releasing the album.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep the page and caption together

The phone rings. Someone needs the page for photo 44. You find the caption and close the guide. How much information will you need when you call back?

## 1. Count the heading once

Open `revised.csv` in an editor with line numbers. The first line names the fields. Count the photographs from the next line. Here a page means one photograph in the order it appears in the guide. Find the number 44 in the first column.

![File line six is the fifth photograph because the file starts with a heading.](../../../assets/illustrations/office-video/match-keep-the-caption-desk.png)

## 2. Save `keep-the-caption.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "album-file.h"
#include "photo-mark.h"
#include <stdio.h>

int main(void)
{
    struct Album book = {0};
    size_t line;
    enum AlbumRead status = load_album("revised.csv", &book, &line);
    if (status != READ_OK) {
        puts(album_message(status));
        return 1;
    }
    struct PhotoMark note;
    int found = locate_print(&book, 44, &note);
    release_album(&book);

    if (!found) {
        puts("No picture");
        return 1;
    }
    printf("Photo %d  Page %zu  %s\n",
           note.photo.id, note.page, note.photo.title);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra keep-the-caption.c photo-mark.c album-file.c album.c csv-picture.c record.c -o keep-the-caption.exe
.\keep-the-caption.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra keep-the-caption.c photo-mark.c album-file.c album.c csv-picture.c record.c -o keep-the-caption
./keep-the-caption
```

## 4. Check the result

Compare your terminal with this example.

```text
Photo 44  Page 5  Lift lobby
```

`note.photo` contains a whole `struct Picture`. Its title is a character array, so copying the structure copies the letters. The note remains usable after `release_album`. A pointer returned by `album_find` would have expired. The note records the page in this edition only.

![The note holds photo 44, page 5 and the words Lift lobby.](../../../assets/illustrations/office-video/match-keep-the-caption-result.png)

## 5. Try one change

Change the request to 55. Look at line 8 in the file. Check that your program gives page 7 and the caption East entry. Then try 99. Why must the program leave the note alone in that case?

[Previous](11-ask-for-a-print.md) · [Next](13-trace-the-print.md) · [Course contents](index.md) · [Office conversation 472](../../../videos/scripts/meet-umicom/472-keep-the-caption.md)
