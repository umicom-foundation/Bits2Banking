<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/24-handover-guide.md

PURPOSE:
Combine two lists, create a separate CSV and reopen it to check the order, numbers and captions.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Deliver a checked seven-picture guide

Start with five approved pictures. The extra pages show the help desk and the exit. One caption contains a comma. The other contains quotation marks. Both must survive the trip to the next computer.

## 1. Make a handover checklist

Check the two input files in a plain-text editor. Choose a new output name in a private folder on a C17 runtime that supports exclusive file creation. Predict the IDs in order. Write the last two captions as you expect a visitor to read them.

![CSV punctuation protects the comma and the quotation marks around B.](../../../assets/illustrations/office-video/album-handover-guide-desk.png)

## 2. Save `handover-guide.c`

Use the [practice folder and support files](00-files.md). Also include [the draft helper](00-files.md#album-copyh).

```c
#include "album-copy.h"
#include "album-file.h"
#include <stdio.h>

static int prepare(const char *extra, const char *path,
                   struct Album *guide, struct Album *pair, struct Album *proof)
{
    size_t line;
    if (load_album("five-views.csv", guide, &line) != READ_OK ||
        load_album(extra, pair, &line) != READ_OK) {
        puts("Check input files");
        return 0;
    }
    int problem;
    enum Addition result = add_group(guide, pair, &problem);
    if (result != ADDED) {
        if (result == REPEATED) printf("Repeated number %d\n", problem);
        else puts("Cannot prepare guide");
        return 0;
    }
    enum AlbumWrite saved = write_album(path, guide);
    if (saved == NO_COPY) {
        puts("Cannot create a new copy");
        return 0;
    }
    if (saved != WROTE_COPY || load_album(path, proof, &line) != READ_OK ||
        !same_album(guide, proof)) {
        puts("Keep this copy aside");
        return 0;
    }
    printf("Checked %zu pictures\n", proof->count);
    for (size_t i = 0; i < proof->count; ++i)
        printf("%d  %s\n", proof->items[i].id, proof->items[i].title);
    return 1;
}

int main(int argc, char *argv[])
{
    if (argc != 3) {
        puts("Supply extra CSV and an unused output name");
        return 1;
    }
    struct Album guide = {0}, pair = {0}, proof = {0};
    int ok = prepare(argv[1], argv[2], &guide, &pair, &proof);
    release_album(&proof);
    release_album(&pair);
    release_album(&guide);
    return !ok;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra handover-guide.c album-copy.c album-file.c album.c csv-picture.c record.c -o handover-guide.exe
.\handover-guide.exe extra-views.csv seven-pages.csv
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra handover-guide.c album-copy.c album-file.c album.c csv-picture.c record.c -o handover-guide
./handover-guide extra-views.csv seven-pages.csv
```

## 4. Check the result

Compare your terminal with this example.

```text
Checked 7 pictures
12  West door
5  Loading bay
8  East entry
21  Side ramp
17  Lift
24  Desk, left
27  Exit "B"
```

The final list comes from the reopened file. The last title in the CSV is `"Exit ""B"""`. The outer quotation marks enclose the title. Each doubled pair represents one literal quotation mark. Read the last two rows in the terminal and compare them with your checklist.

![All seven photographs are in order with the ramp on page four and the lift on page five.](../../../assets/illustrations/office-video/album-handover-guide-result.png)

## 5. Try one change

Repeat with `repeat-extra.csv` and an unused output name. Expect `Repeated number 17` and no output file. Then try the correct input with the first output name still occupied. Expect `Cannot create a new copy`. See [the handover walkthrough](../../../simple-steps/check-the-growing-guide.md) for both checks.

[Previous](23-two-arrivals.md) · [Next](25-compare-space.md) · [Course contents](index.md) · [Office conversation 224](../../../videos/scripts/meet-umicom/224-handover-guide.md)
