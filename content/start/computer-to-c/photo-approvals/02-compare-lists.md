<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-approvals/02-compare-lists.md

PURPOSE:
Explain exactly what an ordered comparison tells you.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare two lists in order

The printer was asked to arrange the pictures for the meeting. Start by checking whether the reply lists the same records in the same order. This is a narrower question than asking whether any photographs are missing.

## 1. Compare one position at a time

Open `approved-prints.csv` and `printer-order.csv`. Cover everything after the second picture. What is the first position where the number or caption differs?

![The printer placed 44 second and 30 third.](../../../assets/illustrations/office-video/approval-compare-lists-desk.png)

## 2. Save `compare-lists.c`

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
    printf("Approved %zu  Received %zu\n", note.count, reply.count);
    puts(same_album(&note, &reply)
         ? "Same records in order" : "Check contents or order");
    release_album(&reply);
    release_album(&note);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra compare-lists.c album-file.c album.c csv-picture.c record.c -o compare-lists.exe
.\compare-lists.exe printer-order.csv
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra compare-lists.c album-file.c album.c csv-picture.c record.c -o compare-lists
./compare-lists printer-order.csv
```

## 4. Check the result

Compare your terminal with this example.

```text
Approved 4  Received 4
Check contents or order
```

Each album has its own storage. `same_album` compares the counts and then the numbers and captions in corresponding positions. It compares the records after reading the file. Quoting a field differently in the file may still give the same record.

![Having the same number of rows does not settle which photographs were sent.](../../../assets/illustrations/office-video/approval-compare-lists-result.png)

## 5. Try one change

Supply `approved-prints.csv` as the reply. You should see `Same records in order`. Now use `returned-labels.csv`. Why does this give the same message as the meeting order file even though the underlying problem is different?

[Previous](01-read-the-note.md) · [Next](03-check-the-words.md) · [Course contents](index.md) · [Office conversation 486](../../../videos/scripts/meet-umicom/486-compare-lists.md)
