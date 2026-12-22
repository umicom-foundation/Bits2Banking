<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-approvals/03-check-the-words.md

PURPOSE:
Detect both a missing number and a shortened caption, regardless of order.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Look up each approved number in the reply

The printer included a photo labelled East entry. It looks right until you turn it over. The number says 55. We approved 8.

## 1. Search by the number first

Compare `approved-prints.csv` with [returned-labels.csv](00-files.md#returned-labelscsv). For each approved picture, find its number anywhere in the reply. Read the words only if you found that number.

![The approved photo is 8 with the sign. The printer supplied 55 without it.](../../../assets/illustrations/office-video/approval-check-the-words-desk.png)

## 2. Save `check-the-words.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include <string.h>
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
    size_t differences = 0;
    for (size_t i = 0; i < note.count; ++i) {
        const struct Picture *wanted = &note.items[i];
        const struct Picture *got = album_find(&reply, wanted->id);
        if (!got) {
            printf("Missing %d\n", wanted->id);
            ++differences;
        } else if (strcmp(wanted->title, got->title) != 0) {
            printf("Photo %d  Expected [%s]  Received [%s]\n",
                   wanted->id, wanted->title, got->title);
            ++differences;
        }
    }
    printf("Approved rows needing attention %zu\n", differences);
    release_album(&reply);
    release_album(&note);
    return differences ? 1 : 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra check-the-words.c album-file.c album.c csv-picture.c record.c -o check-the-words.exe
.\check-the-words.exe returned-labels.csv
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra check-the-words.c album-file.c album.c csv-picture.c record.c -o check-the-words
./check-the-words returned-labels.csv
```

## 4. Check the result

Compare your terminal with this example.

```text
Missing 8
Photo 44  Expected [Lift lobby]  Received [Lift]
Approved rows needing attention 2
```

This run deliberately returns 1. The first request has no match. The third has the right number with different wording. We have not yet asked whether the printer included any unrequested pictures.

![The printer omitted photo 8 and shortened the caption for photo 44.](../../../assets/illustrations/office-video/approval-check-the-words-result.png)

## 5. Try one change

Try `printer-order.csv`. Expect zero differences. Next try `extra-label.csv`. Why is the count still zero when the second reply has five pictures?

[Previous](02-compare-lists.md) · [Next](04-extra-prints.md) · [Course contents](index.md) · [Office conversation 487](../../../videos/scripts/meet-umicom/487-check-the-words.md)
