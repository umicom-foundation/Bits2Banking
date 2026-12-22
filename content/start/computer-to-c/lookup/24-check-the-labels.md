<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/24-check-the-labels.md

PURPOSE:
Compare three approved pairs of IDs and titles with the corrected proof returned by the editor.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check a correction against the original prints

The two prints are labelled 8 for East entry and 12 for West door. The editor confirms that 30 belongs to Lift. This short proof must contain exactly those three photographs in that order.

## 1. Put the signed list beside the proof

Save `editor-proof.csv` from the [proof files](21-print-check.md). Open it beside `repeat-id.csv` and find the one changed field. Keep the old proof so you can explain the correction.

![The approved West door print is 12. The attempt uses 99.](../../../assets/illustrations/office-video/proof-check-the-labels-desk.png)

## 2. Save `check-the-labels.c`

Use the [practice folder and support files](00-files.md). Use [the print proof files](21-print-check.md).

```c
#include "album-file.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    const struct Picture expected[] = {
        {8, "East entry"}, {30, "Lift"}, {12, "West door"}
    };
    size_t count = sizeof expected / sizeof expected[0];
    size_t line;
    struct Album proof = {0};
    enum AlbumRead result = load_album("editor-proof.csv", &proof, &line);
    if (result != READ_OK) {
        puts(album_message(result));
        return 1;
    }
    int same = proof.count == count;
    if (!same) puts("Check the number of pictures");
    for (size_t i = 0; same && i < count; ++i) {
        const struct Picture *actual = &proof.items[i];
        same = expected[i].id == actual->id &&
               strcmp(expected[i].title, actual->title) == 0;
        if (!same) printf("Check proof page %zu\n", i + 1);
    }
    if (same) puts("Three labels agree");
    release_album(&proof);
    return !same;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra check-the-labels.c album-file.c album.c csv-picture.c record.c -o check-the-labels.exe
.\check-the-labels.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra check-the-labels.c album-file.c album.c csv-picture.c record.c -o check-the-labels
./check-the-labels
```

## 4. Check the result

Compare your terminal with this example.

```text
Three labels agree
```

The reader checks the file format and the uniqueness of each ID. Only the editor’s list can tell us which ID belongs to West door. The length check protects the first array access. The loop stops at the first disagreement and adds one to the array index to get the page.

![The editor confirms 12 and all three labels then agree.](../../../assets/illustrations/office-video/proof-check-the-labels-result.png)

## 5. Try one change

In a practice copy change the last ID in the CSV file to 99. It is unused in the proof. Expect Check proof page 3. Restore the confirmed 12. Try changing the capital W to a small w. This check compares the exact printed words.

[Previous](23-remember-a-line.md) · [Next](25-keep-id-and-page.md) · [Course contents](index.md) · [Office conversation 264](../../../videos/scripts/meet-umicom/264-check-the-labels.md)
