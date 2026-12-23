<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/20-include-both-days.md

PURPOSE:
Include both endpoints when selecting dates in a closed interval.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Include the first and last dates of a range

**Do the dates at both ends count?**

## 1. State the rule before coding

Mark 29 February and 4 July 2024 as the two boundaries. Write 19 April between them. We're including both boundaries. Where would you put 27 February 2026 on this line?

![Include the two boundary dates. 2024-07-04      end         included](../../../assets/illustrations/c-workshop/score-series/calendar-20-trace.svg)

## 2. Read `inclusive-days.c`

Save these supporting files in the same folder. [civil-day.h](../../../labs/native/score-series/civil-day.h) and [civil-day.c](../../../labs/native/score-series/civil-day.c) · [parse-day.h](../../../labs/native/score-series/parse-day.h) and [parse-day.c](../../../labs/native/score-series/parse-day.c) · [ordinal-row.h](../../../labs/native/score-series/ordinal-row.h) and [ordinal-row.c](../../../labs/native/score-series/ordinal-row.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [day-file.h](../../../labs/native/score-series/day-file.h) and [day-file.c](../../../labs/native/score-series/day-file.c)

Input for this exercise · [calendar-checks.txt](../../../labs/native/score-series/calendar-checks.txt)

Save [inclusive-days.c](../../../labs/native/score-series/inclusive-days.c) in your [practice folder](00-files.md), or type the program below and use that filename.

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
    struct date start = {2024, 2, 29}, end = {2024, 7, 4};
    if (day_order(start, end) > 0)
        return 1;
    for (size_t i = 0; i < list.count; ++i) {
        struct date d = list.rows[i].date;
        if (day_order(d, start) >= 0 && day_order(d, end) <= 0)
            show_row(&list.rows[i]);
    }
    return 0;
}
```

A date qualifies when it is on or after the start and on or before the end. `day_order` returns zero for equality. The equals signs in `>=` and `<=` let the two endpoints pass.

## 3. Build and check the result

Choose one terminal in the folder containing `inclusive-days.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra inclusive-days.c civil-day.c parse-day.c ordinal-row.c bounded.c day-file.c -o inclusive-days.exe
.\inclusive-days.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra inclusive-days.c civil-day.c parse-day.c ordinal-row.c bounded.c day-file.c -o inclusive-days
./inclusive-days
echo $?
```

**Expected result**

![Keep the order of the file. 2024-07-04  186](../../../assets/illustrations/c-workshop/score-series/calendar-20-result.svg)

Both February and July appear along with April. The program tests the limits without sorting the file.

**Try it yourself.** Set the start and end to 19 April 2024. Expect one result. Then put the later date first and the earlier date last. The guard returns one before the loop when the interval is reversed.

[Practice guide](../../../simple-steps/print-a-visit.md) · [File and compiler reference](../../../wiki/photo-dates.md)

[Previous](19-one-visit.md) · [Episode 420](../../../videos/scripts/meet-umicom/420-include-both-days.md) · [Next](21-latest-visit.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare each date with a first and last allowed day.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Include both ends of a date range

Sara asks for everything from 3 April through 30 April. There are pictures on both dates. Agree on what those words mean before you write the comparisons. In this exercise both ends count.

## 1. Draw a line around the days

Circle 3 April and 30 April. Cross out anything earlier than the first circle and anything later than the second. The dates on the circles must stay. Programmers call this an **inclusive range**.

![Keep the 3rd, the 30th and every day between them.](../../../assets/illustrations/office-video/date-include-both-days-desk.png)

## 2. Save `include-both-days.c`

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
    struct PhotoDate first = {2024, 4, 3};
    struct PhotoDate last = {2024, 4, 30};
    if (date_order(first, last) > 0) {
        puts("Check the order of the dates");
        return 1;
    }
    for (size_t i = 0; i < notes.count; ++i) {
        struct DatedPhoto p = notes.item[i];
        if (date_order(p.taken, first) < 0) continue;
        if (date_order(p.taken, last) > 0) continue;
        show(p);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra include-both-days.c date-notes.c photo-date.c mark-number.c row.c -o include-both-days.exe
.\include-both-days.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra include-both-days.c date-notes.c photo-date.c mark-number.c row.c -o include-both-days
./include-both-days
```

## 4. Check the result

Compare your terminal with this example.

```text
2024-04-03  Photo 8
2024-04-03  Photo 44
2024-04-30  Photo 21
```

A date equal to either boundary produces zero in that comparison. Neither `< 0` nor `> 0` removes it. The program also detects a reversed pair before looking at the photos. It cannot know which date the reader meant to change.

![The ramp belongs to the last day.](../../../assets/illustrations/office-video/date-include-both-days-result.png)

## 5. Try one change

Make both dates 3 April. You should get pictures 8 and 44 again. Next set the first date to 30 April and the last to 3 April. Why does a warning tell you more than an empty screen?

[Previous](19-one-visit.md) · [Next](21-latest-visit.md) · [Course contents](index.md) · [Office conversation 420](../../../videos/scripts/meet-umicom/420-include-both-days.md)

-->
