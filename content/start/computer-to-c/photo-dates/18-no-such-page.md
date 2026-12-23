<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/18-no-such-page.md

PURPOSE:
Identify the first rejected row without counting it as accepted input.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Report the row that stopped a file load

**Why does the reader say row two when only one row passed?**

## 1. Number the physical lines

Open `calendar-invalid.txt`. Write one beside the July entry and two beside the February entry. Check the last day of February in 2024. Which line would you open in your editor to make a correction?

![Locate the invalid date. 2     2024-02-30,60](../../../assets/illustrations/c-workshop/score-series/calendar-18-trace.svg)

## 2. Read `invalid-day-row.c`

Save these supporting files in the same folder. [civil-day.h](../../../labs/native/score-series/civil-day.h) and [civil-day.c](../../../labs/native/score-series/civil-day.c) · [parse-day.h](../../../labs/native/score-series/parse-day.h) and [parse-day.c](../../../labs/native/score-series/parse-day.c) · [ordinal-row.h](../../../labs/native/score-series/ordinal-row.h) and [ordinal-row.c](../../../labs/native/score-series/ordinal-row.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [day-file.h](../../../labs/native/score-series/day-file.h) and [day-file.c](../../../labs/native/score-series/day-file.c)

Input for this exercise · [calendar-invalid.txt](../../../labs/native/score-series/calendar-invalid.txt)

Save [invalid-day-row.c](../../../labs/native/score-series/invalid-day-row.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "day-file.h"
#include <stdio.h>

int main(void)
{
    size_t bad;
    struct day_list list = {0};
    int status = read_days("calendar-invalid.txt", &list, &bad);
    if (status == 2) {
        puts("Check the file and folder");
        return 2;
    }
    printf("Rejected row %zu\n", bad);
    printf("Accepted rows %zu\n", list.count);
    return !(status == 1 && bad == 2 && list.count == 0);
}
```

The reader has accepted one row into its temporary list when the second row fails. It reports the next physical row as the temporary count plus one. The caller's empty list is unchanged because the reader rejected the file.

## 3. Build and check the result

Choose one terminal in the folder containing `invalid-day-row.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra invalid-day-row.c civil-day.c parse-day.c ordinal-row.c bounded.c day-file.c -o invalid-day-row.exe
.\invalid-day-row.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra invalid-day-row.c civil-day.c parse-day.c ordinal-row.c bounded.c day-file.c -o invalid-day-row
./invalid-day-row
echo $?
```

**Expected result**

![Distinguish a row from a count. Rejected row 2](../../../assets/illustrations/c-workshop/score-series/calendar-18-result.svg)

The file reader stops at row 2. It leaves the initially empty list with zero accepted rows.

**Try it yourself.** In a separate copy, change February 30 to February 29 and run [the file reader](14-read-the-insert.md) with that filename. The copy should produce two good rows. Keep this rejection example for checking the original error.

[Practice guide](../../../simple-steps/print-a-visit.md) · [File and compiler reference](../../../wiki/photo-dates.md)

[Previous](17-dates-missing.md) · [Episode 418](../../../videos/scripts/meet-umicom/418-no-such-page.md) · [Next](19-one-visit.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Start with the insert to identify a photograph missing from this edition.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find a date note that has no page

This time start with the dates. The practice sheet [loose-prints.txt](00-files.md#loose-printstxt) mentions picture 108. Check that it belongs in the current guide before telling anyone which page to open.

## 1. Turn the lookup round

Use the three notes for 108, 8 and 44. Look down the first column of `revised.csv` for each one. Count pages from 1, ignoring the heading. Leave a question mark beside any number you cannot find.

![Work from the three slips towards the printed guide.](../../../assets/illustrations/office-video/date-no-such-page-desk.png)

## 2. Save `no-such-page.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "date-notes.h"
#include "album-file.h"
#include "photo-mark.h"
#include <stdio.h>

int main(void)
{
    struct DateNotes notes = {0};
    struct NoteReport r = load_notes("loose-prints.txt", &notes);
    if (r.result != NOTE_OK) {
        puts(note_reply(r.result));
        return 1;
    }
    struct Album guide = {0};
    size_t line;
    if (load_album("revised.csv", &guide, &line) != READ_OK) {
        puts("Check revised.csv");
        return 1;
    }
    for (size_t i = 0; i < notes.count; ++i) {
        int id = notes.item[i].id;
        struct PhotoMark hit;
        printf("Photo %d  ", id);
        if (locate_print(&guide, id, &hit)) printf("Page %zu\n", hit.page);
        else puts("No page in this guide");
    }
    release_album(&guide);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra no-such-page.c date-notes.c photo-date.c mark-number.c row.c photo-mark.c album-file.c album.c csv-picture.c record.c -o no-such-page.exe
.\no-such-page.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra no-such-page.c date-notes.c photo-date.c mark-number.c row.c photo-mark.c album-file.c album.c csv-picture.c record.c -o no-such-page
./no-such-page
```

## 4. Check the result

Compare your terminal with this example.

```text
Photo 108  No page in this guide
Photo 8  Page 1
Photo 44  Page 5
```

`locate_print` returns a page only when it finds the correct number. The program reads `hit.page` inside the successful branch. The date on print 108 might be valid. The guide cannot tell us where that picture belongs.

![Missing from one guide does not mean a picture should be discarded.](../../../assets/illustrations/office-video/date-no-such-page-result.png)

## 5. Try one change

Repeat with `print-dates.txt`. Every note should lead to a page. Does that mean every page has a date? Compare the four missing dates in the [previous exercise](17-dates-missing.md).

[Previous](17-dates-missing.md) · [Next](19-one-visit.md) · [Course contents](index.md) · [Office conversation 418](../../../videos/scripts/meet-umicom/418-no-such-page.md)

-->
