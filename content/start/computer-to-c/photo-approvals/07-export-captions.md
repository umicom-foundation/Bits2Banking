<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-approvals/07-export-captions.md

PURPOSE:
Check the reply against the approved records before creating a new file.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Save a new copy after the labels agree

The print shop needs the photographs in meeting order. The photographer still wants the original order. Keep both source files intact. Make a third file only when the numbers and wording agree.

## 1. Check the destination first

Use a new practice folder. Check that `checked-labels.csv` does not already exist. This exercise uses the C11 exclusive creation mode `wbx` in [write_album](00-files.md#album-filec). If your C library lacks that mode, skip the writing step. Keep the `x` in the mode.

![Photo 44 is second in the printer’s order.](../../../assets/illustrations/office-video/approval-export-captions-desk.png)

## 2. Save `export-captions.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "check-labels.h"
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
    struct Differences d = check_labels(&note, &reply);
    release_album(&note);
    if (!labels_agree(d)) {
        printf("Missing %zu  Extra %zu  Wording %zu\n",
               d.missing, d.extra, d.wording);
        release_album(&reply);
        return 1;
    }
    const char *path = "checked-labels.csv";
    enum AlbumWrite written = write_album(path, &reply);
    if (written != WROTE_COPY) {
        puts(written == NO_COPY ? "Could not create copy" :
                                  "Copy may be incomplete");
        release_album(&reply);
        return 1;
    }
    printf("Saved %zu labels in %s\n", reply.count, path);
    release_album(&reply);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra export-captions.c check-labels.c album-file.c album.c csv-picture.c record.c -o export-captions.exe
.\export-captions.exe printer-order.csv
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra export-captions.c check-labels.c album-file.c album.c csv-picture.c record.c -o export-captions
./export-captions printer-order.csv
```

## 4. Check the result

Compare your terminal with this example.

```text
Saved 4 labels in checked-labels.csv
```

`labels_agree` allows a different order. We pass the printer’s album to `write_album` so the reply controls the order. Only the destination is opened for writing. If a write or close fails an incomplete file may remain. Set it aside and try again in a fresh folder.

![The first request creates a new file. The next attempt cannot replace it.](../../../assets/illustrations/office-video/approval-export-captions-result.png)

## 5. Try one change

Run the same command again without recompiling. Expect `Could not create copy`. Look at the first output in a text editor. Which photograph is second? Next, supply `returned-labels.csv`. Which check stops the program before it tries to create anything?

[Previous](06-last-good-list.md) · [Next](08-verify-export.md) · [Course contents](index.md) · [Office conversation 491](../../../videos/scripts/meet-umicom/491-export-captions.md)
