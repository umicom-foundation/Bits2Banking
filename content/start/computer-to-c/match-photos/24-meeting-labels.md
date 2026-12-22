<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/24-meeting-labels.md

PURPOSE:
Use independent numbers and wording to review a captioned list before displaying it.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the complete set against the signed sheet

The photographer has checked four prints in original order and signed a sheet with the numbers and wording. Here we use a fixed copy of that small sheet. We want the final list in meeting order, with a reason to stop if even one label differs.

## 1. Choose which position to use

Write down the four original numbers in order. Below them write the original line references from `desk-reference.txt`. For the second meeting position the reference is 3, so compare against element 2 of the signed list. The meeting position and the original line have different jobs.

![Place two draws on line three of the separate note.](../../../assets/illustrations/office-video/match-meeting-labels-desk.png)

## 2. Save `meeting-labels.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "album-file.h"
#include "proof-sheet.h"
#include "sleeve-map.h"
#include <stdio.h>
#include <string.h>

int main(int argc, char **argv)
{
    const struct Picture signed_sheet[] = {
        {8, "East entry"}, {30, "Lift"},
        {44, "Lift lobby"}, {21, "Side ramp"}
    };
    size_t count = sizeof signed_sheet / sizeof signed_sheet[0];
    if (argc != 2) {
        puts("Give one sleeve filename");
        return 1;
    }
    struct PrintTray tray;
    struct Sleeves list;
    const char *problem = load_prints("morning-shoot.txt", &tray);
    if (!problem) problem = check_prints("desk-reference.txt", &tray);
    if (!problem) problem = load_sleeves(argv[1], &list);
    if (problem) {
        puts(problem);
        return 1;
    }
    if (tray.used != list.count) {
        puts("Different counts");
        return 1;
    }

    if (list.count != count) {
        puts("Check the number of prints");
        return 1;
    }
    struct Album book = {0};
    size_t line;
    enum AlbumRead status = load_album("revised.csv", &book, &line);
    if (status != READ_OK) {
        if (line) printf("Line %zu  ", line);
        puts(album_message(status));
        return 1;
    }

    /* First check the original label. Only then is line - 1 safe
       to use with the equally sized, independently checked sheet. */
    size_t differences = 0;
    for (size_t i = 0; i < tray.used; ++i) {
        const struct PrintRow *row = &tray.rows[i];
        int id;
        problem = match_sleeve(&list, row, &id);
        if (!problem) {
            const struct Picture *note = &signed_sheet[row->line - 1];
            const struct Picture *photo = album_find(&book, id);
            if (id != note->id) problem = "Check back";
            else if (!photo) problem = "No picture";
            else if (strcmp(photo->title, note->title) != 0)
                problem = "Check wording";
        }
        if (problem) {
            printf("Original line %zu  %s\n", row->line, problem);
            ++differences;
        }
    }
    release_album(&book);
    if (differences) return 1;

    for (size_t i = 0; i < tray.used; ++i) {
        const struct PrintRow *row = &tray.rows[i];
        const struct Picture *label = &signed_sheet[row->line - 1];
        int t = row->shot.corrected;
        printf("%02d:%02d  %c  %d  %s\n", t / 60, t % 60,
               row->shot.camera, label->id, label->title);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra meeting-labels.c sleeve-map.c mark-number.c proof-sheet.c print-order.c shoot.c camera-time.c row.c album-file.c album.c csv-picture.c record.c -o meeting-labels.exe
.\meeting-labels.exe sleeve-map.txt
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra meeting-labels.c sleeve-map.c mark-number.c proof-sheet.c print-order.c shoot.c camera-time.c row.c album-file.c album.c csv-picture.c record.c -o meeting-labels
./meeting-labels sleeve-map.txt
```

## 4. Check the result

Compare your terminal with this example.

```text
10:00  A  8  East entry
10:00  B  44  Lift lobby
10:02  B  30  Lift
10:07  A  21  Side ramp
```

The signed sheet is in original order. The final loop visits the prints in meeting order. It prints the approved wording only after every item agrees with the guide. The program checks consistency with a supplied note. It cannot inspect a photograph or authenticate a signature.

![The altered sheet triggers two Check back messages and no labels.](../../../assets/illustrations/office-video/match-meeting-labels-result.png)

## 5. Try one change

Run again with `swapped-numbers.txt`. Look for `Check back` on original lines 1 and 3 and no captions. Try `swapped-sleeves.txt` next. Use the [desk exercise](../../../simple-steps/match-the-sleeves.md) to check the difference between the two mistakes.

[Previous](23-approved-wording.md) · [Next](../../../simple-steps/match-the-sleeves.md) · [Course contents](index.md) · [Office conversation 484](../../../videos/scripts/meet-umicom/484-meeting-labels.md)

[Next · Read the photographer’s sheet from a file](../photo-approvals/01-read-the-note.md)
