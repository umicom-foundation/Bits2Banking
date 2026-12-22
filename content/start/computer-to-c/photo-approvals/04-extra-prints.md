<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-approvals/04-extra-prints.md

PURPOSE:
Reverse the search to identify extra photographs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find photographs nobody requested

Four captions have been checked against the printer’s list. All four agree. A fifth print is still in the envelope. How can we name it without searching by hand?

## 1. Start from the other sheet

Put [extra-label.csv](00-files.md#extra-labelcsv) on the left and `approved-prints.csv` on the right. This time read each number from the printer’s reply and look for it on the approval sheet.

![Search the approval sheet for each number on the printer’s list.](../../../assets/illustrations/office-video/approval-extra-prints-desk.png)

## 2. Save `extra-prints.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "album-file.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 2) {
        puts("Give the printer's filename");
        return 1;
    }
    struct Album note = {0}, reply = {0};
    size_t line;
    enum AlbumRead status = load_album("approved-prints.csv", &note, &line);
    if (status != READ_OK) {
        puts(album_message(status));
        return 1;
    }
    status = load_album(argv[1], &reply, &line);
    if (status != READ_OK) {
        puts(album_message(status));
        release_album(&note);
        return 1;
    }
    size_t extra = 0;
    for (size_t i = 0; i < reply.count; ++i) {
        const struct Picture *candidate = &reply.items[i];
        if (!album_find(&note, candidate->id)) {
            printf("Extra %d  %s\n", candidate->id, candidate->title);
            ++extra;
        }
    }
    printf("Extra pictures %zu\n", extra);
    release_album(&reply);
    release_album(&note);
    return extra ? 1 : 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra extra-prints.c album-file.c album.c csv-picture.c record.c -o extra-prints.exe
.\extra-prints.exe extra-label.csv
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra extra-prints.c album-file.c album.c csv-picture.c record.c -o extra-prints
./extra-prints extra-label.csv
```

## 4. Check the result

Compare your terminal with this example.

```text
Extra 55  East entry
Extra pictures 1
```

The loop bound changed to `reply.count` because we are visiting every picture supplied by the printer. The search now uses `&note`. This example deliberately returns 1 for an extra print. It says nothing about missing photographs.

![Only the fifth print, photo 55, is missing from the approved list.](../../../assets/illustrations/office-video/approval-extra-prints-result.png)

## 5. Try one change

Try `returned-labels.csv`. Both lists contain four entries but 55 is still extra. Combine this result with the [previous check](03-check-the-words.md). Which number did 55 replace?

[Previous](03-check-the-words.md) · [Next](05-approved-set.md) · [Course contents](index.md) · [Office conversation 488](../../../videos/scripts/meet-umicom/488-extra-prints.md)
