<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/24-visit-viewer.md

PURPOSE:
Read repeated requests and distinguish a missing date from invalid input.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Look up several dates in one run

**How do I try another date without reopening the file?**

## 1. Separate loading from asking

Read the call to `read_days` and find the start of the loop. The file is loaded before the loop begins. Try a saved date, a valid date missing from the file and an impossible date, in that order.

![Prepare the three requests. 2024-02-30    impossible](../../../assets/illustrations/c-workshop/score-series/calendar-24-trace.svg)

## 2. Read `calendar-query.c`

Save these supporting files in the same folder. [civil-day.h](../../../labs/native/score-series/civil-day.h) and [civil-day.c](../../../labs/native/score-series/civil-day.c) · [parse-day.h](../../../labs/native/score-series/parse-day.h) and [parse-day.c](../../../labs/native/score-series/parse-day.c) · [ordinal-row.h](../../../labs/native/score-series/ordinal-row.h) and [ordinal-row.c](../../../labs/native/score-series/ordinal-row.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [day-file.h](../../../labs/native/score-series/day-file.h) and [day-file.c](../../../labs/native/score-series/day-file.c)

Input for this exercise · [calendar-checks.txt](../../../labs/native/score-series/calendar-checks.txt)

Save [calendar-query.c](../../../labs/native/score-series/calendar-query.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "bounded.h"
#include "parse-day.h"
#include "day-file.h"
#include <stdio.h>

int main(void)
{
    struct day_list list;
    size_t bad;
    int status = read_days("calendar-checks.txt", &list, &bad);
    if (status)
        return status;
    char text[11];
    puts("Enter dates. Blank line to finish.");
    for (;;) {
        enum line_state state = read_line(stdin, text, sizeof text);
        if (state == LINE_END || (state == LINE_OK && !text[0]))
            return 0;
        if (state == LINE_ERROR)
            return 2;
        struct date key;
        if (state != LINE_OK || !parse_day(text, &key)) {
            puts("Invalid date");
            continue;
        }
        size_t i = find_day(&list, key);
        if (i == list.count)
            puts("No saved check");
        else
            show_row(&list.rows[i]);
    }
}
```

Each pass reads a new line. A blank line ends the session. A bad date produces a message and `continue` starts the next pass. A valid date goes to the lookup, which can return a record or report that none was saved.

## 3. Build and check the result

Choose one terminal in the folder containing `calendar-query.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

Enter **2024-02-29**, **2024-01-31** and **2024-02-30**, pressing Enter after each. Press Enter once more on a blank line to finish. Read the exit status only after the terminal prompt returns.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra calendar-query.c civil-day.c parse-day.c ordinal-row.c bounded.c day-file.c -o calendar-query.exe
.\calendar-query.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra calendar-query.c civil-day.c parse-day.c ordinal-row.c bounded.c day-file.c -o calendar-query
./calendar-query
echo $?
```

**Expected result**

![Check the three replies. Invalid date](../../../assets/illustrations/c-workshop/score-series/calendar-24-result.svg)

The first reply gives day 60, the second reports a missing entry and the third rejects an impossible date. A blank line ends the loop.

**Try it yourself.** Enter `2024-04-19` after an invalid request. Check that the program can still find day 110. Press Enter on an empty line to finish. If a valid request ends the session, check the loop's return statements.

[Practice guide](../../../simple-steps/print-a-visit.md) · [File and compiler reference](../../../wiki/photo-dates.md)

[Previous](23-ask-for-a-day.md) · [Episode 424](../../../videos/scripts/meet-umicom/424-visit-viewer.md) · [Next](25-compare-prints.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Combine the date reader, the notes and the guide in one keyboard program.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
