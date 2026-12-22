<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-approvals/08-verify-export.md

PURPOSE:
Use an unordered check before saving and an ordered check after reading back.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read back the saved labels and compare every position

Both lists contain the right pictures. Now order matters. If the copy puts 30 before 44 the printer will put the wrong picture beside the second caption.

## 1. Write two questions on paper

Before saving, ask whether the approved list and the reply contain the same numbers and words. After saving, ask whether the copy has each record in the same position as the reply. Use a fresh practice folder without `verified-labels.csv`. This example also requires exclusive creation with `wbx`.

![Compare the records first, then the printer’s order.](../../../assets/illustrations/office-video/approval-verify-export-desk.png)

## 2. Save `verify-export.c`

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
    const char *path = "verified-labels.csv";
    enum AlbumWrite written = write_album(path, &reply);
    if (written != WROTE_COPY) {
        puts(written == NO_COPY ? "Could not create copy" :
                                  "Copy may be incomplete");
        release_album(&reply);
        return 1;
    }
    struct Album copy = {0};
    status = load_album(path, &copy, &line);
    int ok = 0;
    if (status != READ_OK) {
        puts(album_message(status));
    } else {
        ok = same_album(&reply, &copy);
        puts(ok ? "Same labels in printer order" : "Check the saved copy");
    }
    release_album(&copy);
    release_album(&reply);
    return ok ? 0 : 1;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra verify-export.c check-labels.c album-file.c album.c csv-picture.c record.c -o verify-export.exe
.\verify-export.exe printer-order.csv
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra verify-export.c check-labels.c album-file.c album.c csv-picture.c record.c -o verify-export
./verify-export printer-order.csv
```

## 4. Check the result

Compare your terminal with this example.

```text
Same labels in printer order
```

The first two calls to `load_album` read the approval sheet and the printer’s reply. The third reads the saved file into a separate album. `same_album` checks the decoded numbers, captions and order. The writer puts quotes around the titles. These quotes do not change the words.

![Both the quoted and unquoted title decode to Lift lobby.](../../../assets/illustrations/office-video/approval-verify-export-result.png)

## 5. Try one change

Open `verified-labels.csv` as text. Look for quotes around each title. Compare with `printer-order.csv`. In a fresh folder try the unapproved reply `returned-labels.csv`. Expect `Missing 1  Extra 1  Wording 1` and no new file.

[Previous](07-export-captions.md) · [Next](../../../simple-steps/review-the-printer-copy.md) · [Course contents](index.md) · [Office conversation 492](../../../videos/scripts/meet-umicom/492-verify-export.md)

[Next · Test one decision](../caption-tests/01-one-decision.md)
