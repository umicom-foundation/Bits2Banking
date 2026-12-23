<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/19-one-visit.md

PURPOSE:
Select all saved dates belonging to one year.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Select every record in a year

**Why does the search stop after July?**

## 1. Count before you filter

Read the year at the start of each row. Mark every occurrence of `2024`. There's a row from another year between two matches. Do we still need to read the last row?

![Read every year in file order. 2024-04-19     keep](../../../assets/illustrations/c-workshop/score-series/calendar-19-trace.svg)

## 2. Read `one-year-rows.c`

Save these supporting files in the same folder. [civil-day.h](../../../labs/native/score-series/civil-day.h) and [civil-day.c](../../../labs/native/score-series/civil-day.c) · [parse-day.h](../../../labs/native/score-series/parse-day.h) and [parse-day.c](../../../labs/native/score-series/parse-day.c) · [ordinal-row.h](../../../labs/native/score-series/ordinal-row.h) and [ordinal-row.c](../../../labs/native/score-series/ordinal-row.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [day-file.h](../../../labs/native/score-series/day-file.h) and [day-file.c](../../../labs/native/score-series/day-file.c)

Input for this exercise · [calendar-checks.txt](../../../labs/native/score-series/calendar-checks.txt)

Save [one-year-rows.c](../../../labs/native/score-series/one-year-rows.c) in your [practice folder](00-files.md), or type the program below and use that filename.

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
    size_t count = 0;
    for (size_t i = 0; i < list.count; ++i) {
        if (list.rows[i].date.year == 2024) {
            show_row(&list.rows[i]);
            ++count;
        }
    }
    printf("Selected: %zu\n", count);
    return 0;
}
```

An exact lookup can stop when it finds a unique date. Several records can share a year. Here the loop visits all the rows and increases `count` only after displaying a matching record.

## 3. Build and check the result

Choose one terminal in the folder containing `one-year-rows.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra one-year-rows.c civil-day.c parse-day.c ordinal-row.c bounded.c day-file.c -o one-year-rows.exe
.\one-year-rows.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra one-year-rows.c civil-day.c parse-day.c ordinal-row.c bounded.c day-file.c -o one-year-rows
./one-year-rows
echo $?
```

**Expected result**

![Check the selected rows. 2024-04-19  110](../../../assets/illustrations/c-workshop/score-series/calendar-19-result.svg)

The three matches keep their order in the file. The year 2026 contributes no rows.

**Try it yourself.** Select 2026 instead of 2024. Expect just the February record. Then select 2025. The program should finish with a count of zero. Check for an early return if a later record never appears.

[Practice guide](../../../simple-steps/print-a-visit.md) · [File and compiler reference](../../../wiki/photo-dates.md)

[Previous](18-no-such-page.md) · [Episode 419](../../../videos/scripts/meet-umicom/419-one-visit.md) · [Next](20-include-both-days.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Check all the dates even after the first match.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find every picture from one day

The entrance and the lobby were photographed during one visit. On the date sheet a different photograph sits between them. Ask for all the pictures taken on 3 April.

## 1. Underline the complete dates

Read [print-dates.txt](00-files.md#print-datestxt). Underline every line that matches `2024-04-03` exactly. Write down the photo numbers. Check the year too. The day number 3 alone is not enough.

![The two matching notes have another date between them.](../../../assets/illustrations/office-video/date-one-visit-desk.png)

## 2. Save `one-visit.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "date-notes.h"
#include <stdio.h>

int main(void)
{
    struct DateNotes notes = {0};
    struct NoteReport r = load_notes("print-dates.txt", &notes);
    if (r.result != NOTE_OK) {
        puts(note_reply(r.result));
        return 1;
    }
    struct PhotoDate visit = {2024, 4, 3};
    size_t found = 0;
    for (size_t i = 0; i < notes.count; ++i) {
        const struct DatedPhoto *p = &notes.item[i];
        if (date_order(p->taken, visit) != 0) continue;
        printf("Photo %d\n", p->id);
        ++found;
    }
    printf("Total %zu\n", found);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra one-visit.c date-notes.c photo-date.c mark-number.c row.c -o one-visit.exe
.\one-visit.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra one-visit.c date-notes.c photo-date.c mark-number.c row.c -o one-visit
./one-visit
```

## 4. Check the result

Compare your terminal with this example.

```text
Photo 8
Photo 44
Total 2
```

`date_order` returns zero when year, month and day all match. A different date sends the loop on to the next note. There is no `break` after a match. Counting the matches separately from the notes read gives us two photographs from six notes.

![Read six notes and count two photographs.](../../../assets/illustrations/office-video/date-one-visit-result.png)

## 5. Try one change

Try `{2024, 4, 4}`. You should see just `Total 0`. Try leap day in 2024. Which single picture should appear? Find it in the insert before compiling.

[Previous](18-no-such-page.md) · [Next](20-include-both-days.md) · [Course contents](index.md) · [Office conversation 419](../../../videos/scripts/meet-umicom/419-one-visit.md)

-->
