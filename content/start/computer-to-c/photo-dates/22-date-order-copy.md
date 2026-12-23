<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/22-date-order-copy.md

PURPOSE:
Sort an independent copy of the complete calendar records.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Sort a copy of the calendar records

**Will sorting change the line numbers in my file?**

## 1. Predict the first and last rows

Arrange the dates on paper from earliest to latest. Keep the expected day beside each one. The February date in 2026 has a smaller day number than the July date in 2024. Which comes last?

![Compare two orders. 2024-04-19        2026-02-27](../../../assets/illustrations/c-workshop/score-series/calendar-22-trace.svg)

## 2. Read `sort-ordinals.c`

Save these supporting files in the same folder. [civil-day.h](../../../labs/native/score-series/civil-day.h) and [civil-day.c](../../../labs/native/score-series/civil-day.c) · [parse-day.h](../../../labs/native/score-series/parse-day.h) and [parse-day.c](../../../labs/native/score-series/parse-day.c) · [ordinal-row.h](../../../labs/native/score-series/ordinal-row.h) and [ordinal-row.c](../../../labs/native/score-series/ordinal-row.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [day-file.h](../../../labs/native/score-series/day-file.h) and [day-file.c](../../../labs/native/score-series/day-file.c)

Input for this exercise · [calendar-checks.txt](../../../labs/native/score-series/calendar-checks.txt)

Save [sort-ordinals.c](../../../labs/native/score-series/sort-ordinals.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "day-file.h"
#include <stdio.h>
#include <stdlib.h>

static int compare_rows(const void *p, const void *q)
{
    const struct day_row *a = p, *b = q;
    return day_order(a->date, b->date);
}

int main(void)
{
    struct day_list list;
    size_t bad;
    int status = read_days("calendar-checks.txt", &list, &bad);
    if (status)
        return status;
    struct day_list copy = list;
    qsort(copy.rows, copy.count, sizeof copy.rows[0], compare_rows);
    for (size_t i = 0; i < copy.count; ++i)
        show_row(&copy.rows[i]);
    puts("First in file");
    show_row(&list.rows[0]);
    return 0;
}
```

The array is part of the structure. Assigning `list` to `copy` gives us a second set of rows. `qsort` rearranges the occupied records in that copy. The comparison function receives pointers to two records and compares their dates, leaving each expected number attached.

## 3. Build and check the result

Choose one terminal in the folder containing `sort-ordinals.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra sort-ordinals.c civil-day.c parse-day.c ordinal-row.c bounded.c day-file.c -o sort-ordinals.exe
.\sort-ordinals.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra sort-ordinals.c civil-day.c parse-day.c ordinal-row.c bounded.c day-file.c -o sort-ordinals
./sort-ordinals
echo $?
```

**Expected result**

![Check the original after sorting. 2024-07-04  186](../../../assets/illustrations/c-workshop/score-series/calendar-22-result.svg)

The sorted copy starts in February. The final line shows that the original still starts in July.

**Try it yourself.** Look at the last two lines of output. They should still identify July as the first entry in the original file. If February appears there instead, check which array you passed to the sorting function.

[Practice guide](../../../simple-steps/print-a-visit.md) · [File and compiler reference](../../../wiki/photo-dates.md)

[Previous](21-latest-visit.md) · [Episode 422](../../../videos/scripts/meet-umicom/422-date-order-copy.md) · [Next](23-ask-for-a-day.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Insert each note into its place while keeping photos from the same day in their original order.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Put a copy of the notes in date order

Sara wants a list from the earliest day to the latest. Islam uses the order on the original sheet to find a reported line. Make one working copy and sort that copy.

## 1. Move a whole card

Cut four slips of paper. Use the first four rows of `print-dates.txt`. Place photo 8 on the desk. Insert 55 before it, then 44 after it. Lift 17 in one hand and move all three later dates to the right. Put 17 into the gap.

![Keep the number with its date as you move each card.](../../../assets/illustrations/office-video/date-date-order-copy-desk.png)

## 2. Save `date-order-copy.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "date-notes.h"
#include <stdio.h>

static void show(struct DatedPhoto x)
{
    printf("%04d-%02d-%02d  Photo %d\n",
           x.taken.year, x.taken.month, x.taken.day, x.id);
}

static void by_day(struct DateNotes *list)
{
    for (size_t i = 1; i < list->count; ++i) {
        struct DatedPhoto next = list->item[i];
        size_t j = i;
        while (j > 0 && date_order(list->item[j - 1].taken, next.taken) > 0) {
            list->item[j] = list->item[j - 1];
            --j;
        }
        list->item[j] = next;
    }
}

int main(void)
{
    struct DateNotes notes = {0};
    struct NoteReport r = load_notes("print-dates.txt", &notes);
    if (r.result != NOTE_OK) {
        puts(note_reply(r.result));
        return 1;
    }
    struct DateNotes ordered = notes;
    by_day(&ordered);
    for (size_t i = 0; i < ordered.count; ++i) show(ordered.item[i]);
    printf("Original first photo %d\n", notes.item[0].id);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra date-order-copy.c date-notes.c photo-date.c mark-number.c row.c -o date-order-copy.exe
.\date-order-copy.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra date-order-copy.c date-notes.c photo-date.c mark-number.c row.c -o date-order-copy
./date-order-copy
```

## 4. Check the result

Compare your terminal with this example.

```text
2024-02-29  Photo 17
2024-03-04  Photo 55
2024-04-03  Photo 8
2024-04-03  Photo 44
2024-04-30  Photo 21
2025-01-01  Photo 12
Original first photo 8
```

This is **insertion sort**. The part to the left of `i` is already in order. We save the next card before shifting later dates. The comparison uses `> 0` so an equal date stays where it is. Keeping the order of tied entries makes the sort **stable**. Here a structure assignment copies the entire fixed array.

![Eight stays before forty four because their dates are equal.](../../../assets/illustrations/office-video/date-date-order-copy-result.png)

## 5. Try one change

Try changing `> 0` after the call to `date_order` to `>= 0`. Leave `j > 0` alone. Which of the April 3 photos is now printed first? Restore the strict comparison.

[Previous](21-latest-visit.md) · [Next](23-ask-for-a-day.md) · [Course contents](index.md) · [Office conversation 422](../../../videos/scripts/meet-umicom/422-date-order-copy.md)

-->
