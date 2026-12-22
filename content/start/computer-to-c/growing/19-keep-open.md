<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/19-keep-open.md

PURPOSE:
Load a replacement into a temporary album and preserve the displayed records if any row fails.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep the open album when a new file fails

An editor has a correct file open. Someone sends a replacement. The last record repeats the number of the first photograph. Read the proposed file separately until you know whether the entire list is usable.

## 1. Compare two last lines

Compare `five-views.csv` with `repeat-last.csv`. Locate the two rows numbered 12 in the second file. Write the first and last numbers from the good file on paper. Check them again after the failed request.

![The last caption agrees but the replacement uses an existing ID.](../../../assets/illustrations/office-video/album-keep-open-desk.png)

## 2. Save `keep-open.c`

Use the [practice folder and support files](00-files.md). Use [the album reader and writer](00-files.md#album-fileh) as well.

```c
#include "album-file.h"
#include <stdio.h>

int main(void)
{
    struct Album open_book = {0};
    size_t line;
    if (load_album("five-views.csv", &open_book, &line) != READ_OK)
        return 1;

    enum AlbumRead reply = load_album("repeat-last.csv", &open_book, &line);
    if (line) printf("Line %zu: ", line);
    puts(album_message(reply));
    printf("Open: %zu pictures\n", open_book.count);
    printf("Last: %d  %s\n", open_book.items[open_book.count - 1].id,
           open_book.items[open_book.count - 1].title);
    release_album(&open_book);
    return reply != DUPLICATE_PHOTO;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra keep-open.c album-file.c album.c csv-picture.c record.c -o keep-open.exe
.\keep-open.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra keep-open.c album-file.c album.c csv-picture.c record.c -o keep-open
./keep-open
```

## 4. Check the result

Compare your terminal with this example.

```text
Line 6: Repeated number
Open: 5 pictures
Last: 17  Lift
```

The first load must succeed. A successful album is never empty in this file format. The second load fails and releases only the temporary records. The current album remains available. This exercise expects the duplicate, so that specific result returns success.

![An unsuccessful replacement leaves five pictures available.](../../../assets/illustrations/office-video/album-keep-open-result.png)

## 5. Try one change

Use `walk.csv` for the second call. Expect `Loaded`, four pictures and the same last title. This is a successful replacement. The exercise returns 1 because you’ve changed the outcome it was checking.

[Previous](18-read-five.md) · [Next](20-save-six.md) · [Course contents](index.md) · [Office conversation 219](../../../videos/scripts/meet-umicom/219-keep-open.md)
