<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/24-meeting-labels.md

PURPOSE:
Require the original order, lesson numbers and titles in a course extract.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Verify the complete course extract

**What has to agree before we accept all four entries?**

## 1. Set the acceptance rule

Open `loop-outline.txt` and compare it with the four entries in the source. Check the row count first. Then compare both fields at each position. The complete file must agree with the reference from beginning to end.

![Check every field in order. 4    50. The switch Statement](../../../assets/illustrations/c-workshop/score-series/outline-key-24-trace.svg)

## 2. Read `verify-outline.c`

Save these supporting files in the same folder. [topic-list.h](../../../labs/native/score-series/topic-list.h) and [topic-list.c](../../../labs/native/score-series/topic-list.c) · [topic-text.h](../../../labs/native/score-series/topic-text.h) and [topic-text.c](../../../labs/native/score-series/topic-text.c) · [topic-file.h](../../../labs/native/score-series/topic-file.h) and [topic-file.c](../../../labs/native/score-series/topic-file.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c)

Input for this exercise · [loop-outline.txt](../../../labs/native/score-series/loop-outline.txt) · [loop-swapped.txt](../../../labs/native/score-series/loop-swapped.txt) · [loop-order.txt](../../../labs/native/score-series/loop-order.txt) · [loop-repeat.txt](../../../labs/native/score-series/loop-repeat.txt)

Save [verify-outline.c](../../../labs/native/score-series/verify-outline.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "topic-file.h"
#include <stdio.h>
#include <string.h>

int main(int argc, char **argv)
{
    if (argc != 2)
        return 1;
    struct topics list;
    size_t bad;
    int status = load_topics(argv[1], &list, &bad);
    if (status) {
        printf("Load status %d  Row %zu\n", status, bad);
        return status;
    }
    if (list.count != outline.count) {
        puts("Different lengths");
        return 1;
    }
    for (size_t i = 0; i < list.count; ++i) {
        const struct topic *a = &outline.rows[i], *b = &list.rows[i];
        if (a->number != b->number || strcmp(a->title, b->title)) {
            printf("Check row %zu\nExpected %d. %s\nRead %d. %s\n",
                   i + 1, a->number, a->title, b->number, b->title);
            return 1;
        }
    }
    printf("Verified %zu lessons\n", list.count);
    return 0;
}
```

The loader handles malformed entries and duplicate numbers. After a successful load, the program checks the length and walks both lists in parallel. On the first difference it prints the expected and actual entries and returns one.

## 3. Build and check the result

Choose one terminal in the folder containing `verify-outline.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra verify-outline.c topic-list.c topic-text.c topic-file.c bounded.c -o verify-outline.exe
.\verify-outline.exe loop-outline.txt
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra verify-outline.c topic-list.c topic-text.c topic-file.c bounded.c -o verify-outline
./verify-outline loop-outline.txt
echo $?
```

**Expected result**

![Check the complete extract. Exit status    0](../../../assets/illustrations/c-workshop/score-series/outline-key-24-result.svg)

The original file has four matching lessons. Status zero means the order and both fields agree.

**Try it yourself.** Try `loop-swapped.txt`, `loop-order.txt` and `loop-repeat.txt` separately. The first two should reach the comparison and stop at row one. The last should fail while loading row three. Which message distinguishes the two stages?

[Practice guide](../../../simple-steps/match-the-sleeves.md) · [File and compiler reference](../../../wiki/match-photos.md)

[Previous](23-approved-wording.md) · [Episode 484](../../../videos/scripts/meet-umicom/484-meeting-labels.md) · [Next](../photo-approvals/index.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use independent numbers and wording to review a captioned list before displaying it.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
