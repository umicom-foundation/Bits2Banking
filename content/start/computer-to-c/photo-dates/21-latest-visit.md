<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/21-latest-visit.md

PURPOSE:
Keep the latest date found during a single pass through the records.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find the latest date in one pass

**Do I have to sort the whole file to find the latest date?**

## 1. Keep one position

Start with the first row as the latest you've seen so far. Compare it with the second. Keep the later of the two, then compare that choice with the third row and finally the fourth.

![Track the best position so far. After row 3     2026-02-27    row 3](../../../assets/illustrations/c-workshop/score-series/calendar-21-trace.svg)

## 2. Read `latest-day.c`

Save these supporting files in the same folder. [civil-day.h](../../../labs/native/score-series/civil-day.h) and [civil-day.c](../../../labs/native/score-series/civil-day.c) · [parse-day.h](../../../labs/native/score-series/parse-day.h) and [parse-day.c](../../../labs/native/score-series/parse-day.c) · [ordinal-row.h](../../../labs/native/score-series/ordinal-row.h) and [ordinal-row.c](../../../labs/native/score-series/ordinal-row.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [day-file.h](../../../labs/native/score-series/day-file.h) and [day-file.c](../../../labs/native/score-series/day-file.c)

Input for this exercise · [calendar-checks.txt](../../../labs/native/score-series/calendar-checks.txt)

Save [latest-day.c](../../../labs/native/score-series/latest-day.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "day-file.h"
#include <stdio.h>

int main(void)
{
    struct day_list list;
    size_t bad;
    int status = read_days("calendar-checks.txt", &list, &bad);
    if (status)
        return status;
    size_t latest = 0;
    for (size_t i = 1; i < list.count; ++i)
        if (day_order(list.rows[i].date, list.rows[latest].date) > 0)
            latest = i;
    printf("File row %zu\n", latest + 1);
    show_row(&list.rows[latest]);
    return 0;
}
```

The reader rejects an empty file, so we can start at index zero after a successful load. The loop replaces `latest` only when a later date appears. That position tells us which record to print at the end.

## 3. Build and check the result

Choose one terminal in the folder containing `latest-day.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra latest-day.c civil-day.c parse-day.c ordinal-row.c bounded.c day-file.c -o latest-day.exe
.\latest-day.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra latest-day.c civil-day.c parse-day.c ordinal-row.c bounded.c day-file.c -o latest-day
./latest-day
echo $?
```

**Expected result**

![Read the selected file row. File row 3](../../../assets/illustrations/c-workshop/score-series/calendar-21-result.svg)

The latest date is on row 3. Its day number, 58, happens to be the smallest number in the file.

**Try it yourself.** Change the comparison from greater than zero to less than zero. Predict the earliest date and its file row. Check for 29 February 2024 on row two. Which position stays unchanged if the next date is later?

[Practice guide](../../../simple-steps/print-a-visit.md) · [File and compiler reference](../../../wiki/photo-dates.md)

[Previous](20-include-both-days.md) · [Episode 421](../../../videos/scripts/meet-umicom/421-latest-visit.md) · [Next](22-date-order-copy.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use one pass to find the last date and a second to collect ties.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Return every picture on the latest date

Your colleague wants the last picture from a visit. The slips give you dates without times. Start with [last-visit.txt](00-files.md#last-visittxt), a different file with only four notes.

## 1. Keep a finger on the latest day so far

Read the list from the top. Keep your finger on the first date until you find a later one. At the end, write that date down. Read the whole list again, ticking every picture with that date.

![The last note ties with an earlier one.](../../../assets/illustrations/office-video/date-latest-visit-desk.png)

## 2. Save `latest-visit.c`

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
    struct NoteReport r = load_notes("last-visit.txt", &notes);
    if (r.result != NOTE_OK) {
        puts(note_reply(r.result));
        return 1;
    }
    if (notes.count == 0) return 1;
    struct PhotoDate last = notes.item[0].taken;
    for (size_t i = 1; i < notes.count; ++i) {
        struct PhotoDate day = notes.item[i].taken;
        if (date_order(day, last) > 0) last = day;
    }
    for (size_t i = 0; i < notes.count; ++i)
        if (date_order(notes.item[i].taken, last) == 0) show(notes.item[i]);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra latest-visit.c date-notes.c photo-date.c mark-number.c row.c -o latest-visit.exe
.\latest-visit.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra latest-visit.c date-notes.c photo-date.c mark-number.c row.c -o latest-visit
./latest-visit
```

## 4. Check the result

Compare your terminal with this example.

```text
2024-04-03  Photo 8
2024-04-03  Photo 44
```

Use a date you actually read as the first candidate. The first loop starts at 1 because the candidate already came from position 0. The second starts at 0 because the first picture could be among the answers. A higher photo number says nothing about the hour.

![There is no time of day on either note.](../../../assets/illustrations/office-video/date-latest-visit-result.png)

## 5. Try one change

Move the last line to the top in a copy of the file. You should get the same two photos in the other order. Then change the filename to `print-dates.txt`. Which single picture has the latest date?

[Previous](20-include-both-days.md) · [Next](22-date-order-copy.md) · [Course contents](index.md) · [Office conversation 421](../../../videos/scripts/meet-umicom/421-latest-visit.md)

-->
