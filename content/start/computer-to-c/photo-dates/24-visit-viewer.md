<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/24-visit-viewer.md

PURPOSE:
Combine the date reader, the notes and the guide in one keyboard program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Open the right guide pages from a date

Someone at reception wants the pictures from 3 April 2024. She has the date and a printed guide. She wants page numbers and captions. Build a program that answers her next question too, without reloading the files.

## 1. Put the two files beside the program

Save `revised.csv` and `print-dates.txt` from [the practice folder](00-files.md). Look up the two April 3 notes by hand. Follow 8 to page 1 and 44 to page 5. Those are the answers you should see after your first request.

![Two photographs from the same visit have different captions.](../../../assets/illustrations/office-video/date-visit-viewer-desk.png)

## 2. Save `visit-viewer.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "date-notes.h"
#include "album-file.h"
#include "photo-mark.h"
#include <stdio.h>

#include "row.h"

static void pages(const struct Album *book, const struct DateNotes *notes,
                  struct PhotoDate wanted)
{
    size_t found = 0;
    for (size_t i = 0; i < notes->count; ++i) {
        const struct DatedPhoto *n = &notes->item[i];
        if (date_order(n->taken, wanted) != 0) continue;
        ++found;
        struct PhotoMark hit;
        if (locate_print(book, n->id, &hit))
            printf("Page %zu  %s  Photo %d\n", hit.page, hit.photo.title, n->id);
        else printf("Photo %d has no page\n", n->id);
    }
    if (!found) puts("No notes for this day");
}

int main(void)
{
    struct DateNotes notes = {0};
    struct NoteReport r = load_notes("print-dates.txt", &notes);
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
    puts("Date YYYY-MM-DD. Blank line ends.");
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
        struct PhotoDate day;
        enum DateReply reply = read_date(row.text, &day);
        if (reply != DATE_OK) puts(date_reply(reply));
        else pages(&guide, &notes, day);
    }
    release_album(&guide);
    return status;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra visit-viewer.c date-notes.c photo-date.c mark-number.c row.c photo-mark.c album-file.c album.c csv-picture.c record.c -o visit-viewer.exe
.\visit-viewer.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra visit-viewer.c date-notes.c photo-date.c mark-number.c row.c photo-mark.c album-file.c album.c csv-picture.c record.c -o visit-viewer
./visit-viewer
```

## 4. Type the request

Enter `2024-04-03`, `2024-04-31`, `2024-04-04` and `2024-03-04`, one per line. Press Enter on a blank line to stop. Only replies are shown. Compare your terminal with this example.

```text
Date YYYY-MM-DD. Blank line ends.
Page 1  East entry  Photo 8
Page 5  Lift lobby  Photo 44
Check day
No notes for this day
Page 7  East entry  Photo 55
```

The main loop checks the date before calling `pages`. That function counts matching notes, including any print missing from this guide. A day with no notes gets its own message. A bad date cannot repeat an earlier answer. Leaving the loop brings us to `release_album`.

![Compare the date and number before choosing a print.](../../../assets/illustrations/office-video/date-visit-viewer-result.png)

## 5. Try one change

Use `loose-prints.txt` in place of `print-dates.txt`. Ask for `2024-04-02`. You should see `Photo 108 has no page`. Change back to the first insert and try [the reception exercise](../../../simple-steps/print-a-visit.md).

[Previous](23-ask-for-a-day.md) · [Next](25-compare-prints.md) · [Course contents](index.md) · [Office conversation 424](../../../videos/scripts/meet-umicom/424-visit-viewer.md)
