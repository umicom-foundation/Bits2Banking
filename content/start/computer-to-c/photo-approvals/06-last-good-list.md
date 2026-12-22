<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-approvals/06-last-good-list.md

PURPOSE:
Distinguish a preserved previous list from a newly accepted file.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep the last readable sheet after a failed replacement

The photographer sends a second file. The heading looks right, but one number appears twice. When the reader refuses the replacement, make it clear which list you are still looking at.

## 1. Find the duplicate

Open `repeated-photo.csv`. Read the number at the start of lines 2 and 4. Check [load_album](00-files.md#album-filec). It works in a temporary album until the file has been read and closed successfully.

![The fourth line repeats photo number 44.](../../../assets/illustrations/office-video/approval-last-good-list-desk.png)

## 2. Save `last-good-list.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "album-file.h"
#include <stdio.h>

int main(void)
{
    struct Album book = {0};
    size_t line;
    const char *active = "approved-prints.csv";
    enum AlbumRead first = load_album(active, &book, &line);
    if (first != READ_OK) {
        puts(album_message(first));
        return 1;
    }
    const char *next = "repeated-photo.csv";
    enum AlbumRead result = load_album(next, &book, &line);
    if (result == READ_OK) {
        active = next;
    } else {
        printf("Rejected %s\n", next);
        if (line) printf("Line %zu  ", line);
        puts(album_message(result));
    }
    printf("Showing %s  Photos %zu\n", active, book.count);
    release_album(&book);
    return result == READ_OK ? 0 : 1;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra last-good-list.c album-file.c album.c csv-picture.c record.c -o last-good-list.exe
.\last-good-list.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra last-good-list.c album-file.c album.c csv-picture.c record.c -o last-good-list
./last-good-list
```

## 4. Check the result

Compare your terminal with this example.

```text
Rejected repeated-photo.csv
Line 4  Repeated number
Showing approved-prints.csv  Photos 4
```

A failed replacement leaves the current album intact. We update `active` only when the new file has been accepted. A successful replacement frees the previous storage. Look up any picture again after that happens. A readable sheet still needs its contents checked before printing.

![The program rejects the second file and keeps the previous album in memory.](../../../assets/illustrations/office-video/approval-last-good-list-result.png)

## 5. Try one change

Replace the value of `next` with `"printer-order.csv"` and recompile. Both lists contain four photographs. Which part of the message now tells you that you are looking at a different file?

[Previous](05-approved-set.md) · [Next](07-export-captions.md) · [Course contents](index.md) · [Office conversation 490](../../../videos/scripts/meet-umicom/490-last-good-list.md)
