<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/32-entrance-proof.md

PURPOSE:
Read a caption and present a dated comparison only when the two pictures are identified.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare a two-picture comparison from the keyboard

The photographer wants the two views of East entry on a single sheet. Let her type the caption at the keyboard. Give her the page, photo number and date for each side. If the guide leaves a choice, tell her how many pictures and dates you found.

## 1. Check both inputs

Keep `revised.csv` and `lift-visits.txt` in the same folder as the program. Leave the earlier `print-dates.txt` there too. This example opens only the first two files. The preview is a text description of the two prints.

![The photographs were taken 30 calendar days apart.](../../../assets/illustrations/office-video/date-entrance-proof-desk.png)

## 2. Save `entrance-proof.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "date-notes.h"
#include "album-file.h"
#include "photo-mark.h"
#include "print-pair.h"
#include <stdio.h>

#include "row.h"

static void compare(struct PrintPair pair)
{
    if (!pair_ready(&pair)) {
        printf("Pictures %zu  Dated %zu  Need two of each\n",
               pair.pictures, pair.dated);
        return;
    }
    for (size_t i = 0; i < 2; ++i) {
        const struct PrintView *v = &pair.side[i];
        printf("%04d-%02d-%02d  Page %zu  Photo %d\n",
               v->day.year, v->day.month, v->day.day, v->mark.page, v->mark.photo.id);
    }
    long days = calendar_number(pair.side[1].day) - calendar_number(pair.side[0].day);
    if (days) printf("Days apart %ld\n", days);
    else puts("Same day. Time unknown.");
}

int main(void)
{
    struct DateNotes notes = {0};
    struct NoteReport r = load_notes("lift-visits.txt", &notes);
    if (r.result != NOTE_OK) {
        if (r.line) printf("Line %zu  %s\n", r.line, note_reply(r.result));
        else puts(note_reply(r.result));
        return 1;
    }
    struct Album guide = {0};
    size_t line;
    if (load_album("revised.csv", &guide, &line) != READ_OK) {
        puts("Check revised.csv");
        return 1;
    }
    int status = 0;
    puts("Type a caption. Blank line ends.");
    for (;;) {
        struct Row row;
        enum RowResult input = read_row(stdin, &row);
        if (input == ROW_END) break;
        if (input == ROW_ERROR) {
            fputs("Input error\n", stderr);
            status = 1;
            break;
        }
        if (input != ROW_OK) {
            puts("Check the input line");
            continue;
        }
        if (!row.text[0]) break;
        compare(inspect_title(&guide, &notes, row.text));
    }
    release_album(&guide);
    return status;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra entrance-proof.c print-pair.c date-notes.c photo-date.c mark-number.c row.c photo-mark.c album-file.c album.c csv-picture.c record.c -o entrance-proof.exe
.\entrance-proof.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra entrance-proof.c print-pair.c date-notes.c photo-date.c mark-number.c row.c photo-mark.c album-file.c album.c csv-picture.c record.c -o entrance-proof
./entrance-proof
```

## 4. Type the request

Type `east entry`, `Lift` and `Roof` on separate lines. Press Enter again on an empty line. Compare only the replies. Compare your terminal with this example.

```text
Type a caption. Blank line ends.
2024-03-04  Page 7  Photo 55
2024-04-03  Page 1  Photo 8
Days apart 30
Pictures 3  Dated 2  Need two of each
Pictures 0  Dated 0  Need two of each
```

`inspect_title` reads through the guide for each request. The program checks both counts before using the saved pair. On a tie it keeps page order and reports that the times are unknown. Neither file is changed.

![Three pictures leave more than one possible pair.](../../../assets/illustrations/office-video/date-entrance-proof-result.png)

## 5. Try one change

In a separate copy of the insert set photo 55 to 3 April 2024 as well. Reload the program with that filename. Try `east entry` again. Why does page 1 come first this time? Compare your result with the [printing exercise](../../../simple-steps/print-a-visit.md).

[Previous](31-proof-the-pair.md) · [Next](../../../simple-steps/print-a-visit.md) · [Course contents](index.md) · [Office conversation 432](../../../videos/scripts/meet-umicom/432-entrance-proof.md)

[Next · Read the camera clock](../camera-clock/01-camera-label.md)
