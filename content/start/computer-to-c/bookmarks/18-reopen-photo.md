<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/18-reopen-photo.md

PURPOSE:
Read a saved photograph ID and look up its current position in a revised guide.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Open the right page after a restart

Open `window.txt` from [the first exercise](14-save-one-mark.md). It contains two lines. Neither mentions North lift. Close the editor. Where will that caption come from when you start the program?

## 1. Find the two sources

Look down the first column of `revised.csv` for 17. Count the pictures from the top, leaving out the heading. Write the page and caption on a separate slip. Keep the original file as it is.

![The third picture in the revised guide matches ID 17.](../../../assets/illustrations/office-video/saved-reopen-photo-desk.png)

## 2. Save `reopen-photo.c`

Use the [practice folder and support files](00-files.md). Open [the saved files](13-saved-files.md).

```c
#include "saved-mark.h"
#include "album-file.h"
#include "photo-mark.h"
#include <stdio.h>

int main(void)
{
    int id;
    enum MarkRead status = read_mark("window.txt", &id);
    if (status != MARK_OK) {
        puts(mark_message(status));
        return 1;
    }

    struct Album guide = {0};
    size_t line;
    enum AlbumRead result = load_album("revised.csv", &guide, &line);
    if (result != READ_OK) {
        puts(album_message(result));
        return 1;
    }
    struct PhotoMark answer;
    int found = locate_print(&guide, id, &answer);
    release_album(&guide);
    if (!found) {
        printf("Photo %d is absent from this edition\n", id);
        return 1;
    }
    printf("Photo %d  Page %zu  %s\n", id, answer.page, answer.photo.title);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra reopen-photo.c saved-mark.c mark-number.c row.c photo-mark.c album-file.c album.c csv-picture.c record.c -o reopen-photo.exe
.\reopen-photo.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra reopen-photo.c saved-mark.c mark-number.c row.c photo-mark.c album-file.c album.c csv-picture.c record.c -o reopen-photo
./reopen-photo
```

## 4. Check the result

Compare your terminal with this example.

```text
Photo 17  Page 3  North lift
```

`read_mark` supplies the ID. The program chooses a known reception guide. `locate_print` copies the matching record and its page into `answer`. The copy survives when you release the album. You only read it if the search succeeded.

![Only the revised edition includes the requested picture.](../../../assets/illustrations/office-video/saved-reopen-photo-result.png)

## 5. Try one change

Change `revised.csv` to `pocket-guide.csv` in the source and rebuild. Expect “Photo 17 is absent from this edition”. Open the saved note again. Both lines should be unchanged.

[Previous](17-validate-the-note.md) · [Next](19-check-replies.md) · [Course contents](index.md) · [Office conversation 289](../../../videos/scripts/meet-umicom/289-reopen-photo.md)
