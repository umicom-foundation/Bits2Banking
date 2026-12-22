<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/39-desk-index.md

PURPOSE:
Allocate one slip for every active record and check every printed page.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Print an index for the five-picture guide

Remember the ramp that would not fit on our first sheet? Here it is in a guide of five photographs. Reception needs the index to include it as well.

## 1. Work out the page numbers first

Read `five-views.csv` in page order. On paper, write each title beside its page number. Put the title slips in order and check the number beside Side ramp. Keep the file open for comparison.

![The five records need five slips even when the album has eight places.](../../../assets/illustrations/office-video/album-desk-index-desk.png)

## 2. Save `desk-index.c`

Use the [practice folder and support files](00-files.md). Include [the caption index files](33-reception.md) with the album reader. You can leave the short proof files out of this command.

```c
#include "album-file.h"
#include "caption-index.h"
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static int print_index(const struct Album *book)
{
    size_t n = book->count;
    if (!n || n > SIZE_MAX / sizeof(struct Slip)) return 0;
    struct Slip *list = malloc(n * sizeof *list);
    if (!list) return 0;

    int ok = make_index(book->items, n, list, n);
    for (size_t i = 0; ok && i < n; ++i) {
        size_t page = list[i].page;
        if (page < 1 || page > n) {
            ok = 0;
        } else {
            const struct Picture *photo = &book->items[page - 1];
            ok = photo->id == list[i].picture.id &&
                 strcmp(photo->title, list[i].picture.title) == 0;
        }
    }
    if (ok) {
        for (size_t i = 0; i < n; ++i)
            printf("%s  %zu\n", list[i].picture.title, list[i].page);
    }
    free(list);
    return ok;
}

int main(int argc, char *argv[])
{
    struct Album book = {0};
    size_t line;
    if (argc != 2) {
        puts("Supply the guide filename");
        return 1;
    }
    enum AlbumRead result = load_album(argv[1], &book, &line);
    if (result != READ_OK) {
        puts(album_message(result));
        if (line) printf("Line %zu\n", line);
        return 1;
    }
    int ok = print_index(&book);
    release_album(&book);
    if (!ok) puts("Check the index and available memory");
    return !ok;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra desk-index.c caption-index.c album-file.c album.c csv-picture.c record.c -o desk-index.exe
.\desk-index.exe five-views.csv
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra desk-index.c caption-index.c album-file.c album.c csv-picture.c record.c -o desk-index
./desk-index five-views.csv
```

## 4. Check the result

Compare your terminal with this example.

```text
East entry  3
Lift  5
Loading bay  2
Side ramp  4
West door  1
```

Allocate for the five occupied places. The album may have unused storage. We do not need slips for those places. The first loop checks the page range before subtracting one and checks both ID and title. Only then does the second loop print the index. The caller frees the album, and the helper frees the list of slips.

![Side ramp points to page four, array index three, picture 21.](../../../assets/illustrations/office-video/album-desk-index-result.png)

## 5. Try one change

Run again with `two-lifts.csv`. Both Lift entries should appear, pointing to pages 2 and 4. This comparison checks the destination of each slip. Use the [desk exercise](../../../simple-steps/read-the-index.md) to check for repeated or missing pages too.

[Previous](38-refresh-slips.md) · [Next](../../../simple-steps/read-the-index.md) · [Course contents](index.md) · [Office conversation 236](../../../videos/scripts/meet-umicom/236-desk-index.md)

[Next project · Find every matching page](40-find-captions.md)
