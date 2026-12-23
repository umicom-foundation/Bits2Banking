<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/15-refuse-the-copy.md

PURPOSE:
Report a repeated calendar date without replacing a valid list.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Reject a duplicate date without losing a valid list

**What if the last line repeats the first one?**

## 1. Find the repeated key

Open `calendar-repeat.txt`. Compare the third row with the first. The list is meant to provide one expected answer for each date. Decide what a lookup should return if we allow two copies of that date.

![Trace the repeated date. 3    2024-07-04,186](../../../assets/illustrations/c-workshop/score-series/calendar-15-trace.svg)

## 2. Read `refuse-repeat-day.c`

Save these supporting files in the same folder. [civil-day.h](../../../labs/native/score-series/civil-day.h) and [civil-day.c](../../../labs/native/score-series/civil-day.c) · [parse-day.h](../../../labs/native/score-series/parse-day.h) and [parse-day.c](../../../labs/native/score-series/parse-day.c) · [ordinal-row.h](../../../labs/native/score-series/ordinal-row.h) and [ordinal-row.c](../../../labs/native/score-series/ordinal-row.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [day-file.h](../../../labs/native/score-series/day-file.h) and [day-file.c](../../../labs/native/score-series/day-file.c)

Input for this exercise · [calendar-repeat.txt](../../../labs/native/score-series/calendar-repeat.txt)

Save [refuse-repeat-day.c](../../../labs/native/score-series/refuse-repeat-day.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "day-file.h"
#include <stdio.h>

int main(void)
{
    struct day_list list = {0};
    struct day_row row;
    if (!parse_row("2024-04-19,110", &row) || !add_row(&list, row))
        return 1;
    size_t bad;
    int status = read_days("calendar-repeat.txt", &list, &bad);
    if (status == 2)
        return 2;
    printf("Reader %d  Row %zu\n", status, bad);
    printf("Retained %zu\n", list.count);
    show_row(&list.rows[0]);
    return !(status == 1 && bad == 3 && list.count == 1 &&
             !day_order(row.date, list.rows[0].date) &&
             row.expected == list.rows[0].expected);
}
```

The reader checks for an existing date before adding a row. A duplicate stops the load and reports the physical row. The original list is replaced only after the whole file succeeds, so the earlier April entry stays available.

## 3. Build and check the result

Choose one terminal in the folder containing `refuse-repeat-day.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra refuse-repeat-day.c civil-day.c parse-day.c ordinal-row.c bounded.c day-file.c -o refuse-repeat-day.exe
.\refuse-repeat-day.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra refuse-repeat-day.c civil-day.c parse-day.c ordinal-row.c bounded.c day-file.c -o refuse-repeat-day
./refuse-repeat-day
echo $?
```

**Expected result**

![Check the old list after the error. 2024-04-19  110](../../../assets/illustrations/c-workshop/score-series/calendar-15-result.svg)

The reader reports row 3. The earlier list still holds one record, dated 19 April.

**Try it yourself.** Give the repeated July date a different number in a copy of the input. It should still be rejected on row three. The date identifies a record even when the expected day number changes.

[Practice guide](../../../simple-steps/print-a-visit.md) · [File and compiler reference](../../../wiki/photo-dates.md)

[Previous](14-read-the-insert.md) · [Episode 415](../../../videos/scripts/meet-umicom/415-refuse-the-copy.md) · [Next](16-dates-beside-names.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use a temporary list to reject an incomplete replacement.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find a bad line without losing the current list

Your first list has six good dates. A replacement begins with a different date for photo 8, then contains 31 April on its third line. If the old list is still in use, photo 8 should still show the third.

## 1. Keep both files handy

Save [april-copy.txt](00-files.md#april-copytxt) beside `print-dates.txt`. Keep the error in place for this exercise. Find `draft` inside [load_notes](00-files.md#date-notesc). Follow the path from the third row down to `fclose`.

![Counting the notes alone cannot detect a changed first line.](../../../assets/illustrations/office-video/date-refuse-the-copy-desk.png)

## 2. Save `refuse-the-copy.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "date-notes.h"
#include <stdio.h>

static void show(struct DatedPhoto x)
{
    printf("%04d-%02d-%02d  Photo %d\n",
           x.taken.year, x.taken.month, x.taken.day, x.id);
}

int main(void)
{
    struct DateNotes notes = {0};
    struct NoteReport r = load_notes("print-dates.txt", &notes);
    if (r.result != NOTE_OK) {
        puts(note_reply(r.result));
        return 1;
    }
    r = load_notes("april-copy.txt", &notes);
    if (r.result == NOTE_OK) puts("Replaced");
    else if (r.line) printf("Line %zu  %s\n", r.line, note_reply(r.result));
    else puts(note_reply(r.result));
    printf("Now %zu notes\n", notes.count);
    const struct DatedPhoto *entry = date_for(&notes, 8);
    if (!entry) return 1;
    show(*entry);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra refuse-the-copy.c date-notes.c photo-date.c mark-number.c row.c -o refuse-the-copy.exe
.\refuse-the-copy.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra refuse-the-copy.c date-notes.c photo-date.c mark-number.c row.c -o refuse-the-copy
./refuse-the-copy
```

## 4. Check the result

Compare your terminal with this example.

```text
Line 3  Check day
Now 6 notes
2024-04-03  Photo 8
```

The line number starts at 1 for the person looking at the file. A problem opening the file has no line number. The loader copies `draft` only after all rows have been accepted and the file has closed successfully. The count and the original date both matter.

![The first two proposed notes stayed in the draft.](../../../assets/illustrations/office-video/date-refuse-the-copy-result.png)

## 5. Try one change

Make a second practice copy. Correct the day to 30 and point the second call at this file. Now expect `Replaced`, three notes and 5 April for photo 8. Check that `print-dates.txt` itself still has six lines.

[Previous](14-read-the-insert.md) · [Next](16-dates-beside-names.md) · [Course contents](index.md) · [Office conversation 415](../../../videos/scripts/meet-umicom/415-refuse-the-copy.md)

-->
