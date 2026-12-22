<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/16-follow-the-id.md

PURPOSE:
Look across a complete guide by picture ID when a caption search no longer finds it.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find a photograph after its caption changes

Picture 17 is missing from the revised list of lifts. It might still be in the guide under a longer name. Look for the picture number before deciding what happened.

## 1. Follow the number across both files

Open the two data files. Look down the first column until you find 17. Read across each row and write down the caption exactly. The comma separates the ID from the heading.

![Photograph 17 appears on page four and then page three under a longer caption.](../../../assets/illustrations/office-video/edition-follow-the-id-desk.png)

## 2. Save `follow-the-id.c`

Use the [practice folder and support files](00-files.md). Use [the edition files](14-compare-editions.md).

```c
#include "album-file.h"
#include <stdio.h>

static int locate(const char *path, int id)
{
    struct Album book = {0};
    size_t line;
    enum AlbumRead result = load_album(path, &book, &line);
    if (result != READ_OK) {
        puts(album_message(result));
        return 0;
    }
    const struct Picture *photo = album_find(&book, id);
    if (photo) printf("%s  %d  %s\n", path, id, photo->title);
    else printf("%s  %d  absent\n", path, id);
    release_album(&book);
    return 1;
}

int main(void)
{
    int id = 17;
    int first = locate("reception.csv", id);
    int second = locate("revised.csv", id);
    return !(first && second);
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra follow-the-id.c album-file.c album.c csv-picture.c record.c -o follow-the-id.exe
.\follow-the-id.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra follow-the-id.c album-file.c album.c csv-picture.c record.c -o follow-the-id
./follow-the-id
```

## 4. Check the result

Compare your terminal with this example.

```text
reception.csv  17  Lift
revised.csv  17  North lift
```

The photograph still exists. The new title includes a direction, so a whole-title search for Lift no longer returns it. The program reads the title while the album is alive. It releases each edition before opening the next. The return value from `locate` tells the caller whether it could read the file. An absent photograph is a valid answer.

![Picture 17 was retitled. Picture 68 is new in the second edition.](../../../assets/illustrations/office-video/edition-follow-the-id-result.png)

## 5. Try one change

Look up 68 instead. The original file should report absent. The new one should say Lift. Now use 42. The caption is unchanged even though its page moved.

[Previous](15-count-editions.md) · [Next](17-order-the-ids.md) · [Course contents](index.md) · [Office conversation 257](../../../videos/scripts/meet-umicom/257-follow-the-id.md)
