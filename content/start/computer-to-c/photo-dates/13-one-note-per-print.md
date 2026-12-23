<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/13-one-note-per-print.md

PURPOSE:
Read an expected day number alongside its calendar date.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a date and an expected day number

**Can a number be in range and still be wrong?**

## 1. Check each field

Read `2024-04-19,110` from left to right. Check the date first. Now consider the second field. What is the smallest possible day number in any year? What's the largest one in 2024?

![Check a proposed record. Expected   110](../../../assets/illustrations/c-workshop/score-series/calendar-13-trace.svg)

## 2. Read `read-ordinal.c`

Save these supporting files in the same folder. [civil-day.h](../../../labs/native/score-series/civil-day.h) and [civil-day.c](../../../labs/native/score-series/civil-day.c) · [parse-day.h](../../../labs/native/score-series/parse-day.h) and [parse-day.c](../../../labs/native/score-series/parse-day.c) · [ordinal-row.h](../../../labs/native/score-series/ordinal-row.h) and [ordinal-row.c](../../../labs/native/score-series/ordinal-row.c)

Save [read-ordinal.c](../../../labs/native/score-series/read-ordinal.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "ordinal-row.h"

int main(void)
{
    struct day_row row;
    if (!parse_row("2024-04-19,110", &row))
        return 1;
    show_row(&row);
    return 0;
}
```

`parse_row` checks the date and reads one to three decimal digits. The number must fall between one and the length of that year. We store it in a member called `expected` because we still need an independent calculation.

### How `ordinal-row.c` works

Follow the characters after the comma into an integer. A value within the permitted range can still disagree with the date.

<details markdown="1">
<summary>Read ordinal-row.h</summary>

```c
#ifndef BTB_ORDINAL_ROW_H
#define BTB_ORDINAL_ROW_H
#include "civil-day.h"
#include <stddef.h>

enum { ROWS_MAX = 8 };
struct day_row { struct date date; int expected; };
struct day_list { struct day_row rows[ROWS_MAX]; size_t count; };

/* Parse and range-check an expectation. Later lessons calculate
   the actual day independently before comparing the two. */
int parse_row(const char *text, struct day_row *out);
size_t find_day(const struct day_list *list, struct date key);
int add_row(struct day_list *list, struct day_row row);
void show_row(const struct day_row *row);
#endif
```

</details>

<details markdown="1">
<summary>Read ordinal-row.c</summary>

```c
#include "ordinal-row.h"
#include "parse-day.h"
#include <stdio.h>
#include <string.h>

int parse_row(const char *text, struct day_row *out)
{
    const char *comma = strchr(text, ',');
    if (!comma || comma - text != 10)
        return 0;
    char field[11];
    memcpy(field, text, 10);
    field[10] = '\0';
    struct day_row draft = {0};
    if (!parse_day(field, &draft.date))
        return 0;
    const char *s = comma + 1;
    size_t n = strlen(s);
    if (!n || n > 3)
        return 0;
    for (size_t i = 0; i < n; ++i) {
        if (s[i] < '0' || s[i] > '9')
            return 0;
        draft.expected = draft.expected * 10 + (s[i] - '0');
    }
    if (draft.expected < 1 || draft.expected > 365 + is_leap(draft.date.year))
        return 0;
    *out = draft;
    return 1;
}

size_t find_day(const struct day_list *list, struct date key)
{
    for (size_t i = 0; i < list->count; ++i)
        if (!day_order(list->rows[i].date, key))
            return i;
    return list->count;
}

int add_row(struct day_list *list, struct day_row row)
{
    if (list->count >= ROWS_MAX || !valid_day(row.date) ||
        row.expected < 1 || row.expected > 365 + is_leap(row.date.year) ||
        find_day(list, row.date) != list->count)
        return 0;
    list->rows[list->count++] = row;
    return 1;
}

void show_row(const struct day_row *row)
{
    struct date d = row->date;
    printf("%04d-%02d-%02d  %d\n", d.year, d.month, d.day, row->expected);
}
```

</details>

## 3. Build and check the result

Choose one terminal in the folder containing `read-ordinal.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra read-ordinal.c civil-day.c parse-day.c ordinal-row.c -o read-ordinal.exe
.\read-ordinal.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra read-ordinal.c civil-day.c parse-day.c ordinal-row.c -o read-ordinal
./read-ordinal
echo $?
```

**Expected result**

![Display the two fields. 2024-04-19  110](../../../assets/illustrations/c-workshop/score-series/calendar-13-result.svg)

The program prints 19 April 2024 beside 110. That number came from the row. The program has yet to check the arithmetic.

**Try it yourself.** Change `110` to `109`. The record still passes the range check. Then try `367`. That value is outside the year and the program returns one. Restore the published example before continuing.

[Practice guide](../../../simple-steps/print-a-visit.md) · [File and compiler reference](../../../wiki/photo-dates.md)

[Previous](12-separate-the-number.md) · [Episode 413](../../../videos/scripts/meet-umicom/413-one-note-per-print.md) · [Next](14-read-the-insert.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Accept two different pictures taken on the same day while keeping one date per photo.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Tell a repeated number from a shared date

Sara has a date for the entrance and one for the lift lobby. They were taken on the same visit. A third slip gives a different date for the entrance. How should the program handle it?

## 1. Tick the picture numbers

Open [the note reader](00-files.md#date-notesc). It copies the digits before the equals sign into a small array. This leaves the original line intact. `date_for` checks whether a photo number already has a date. Read the three requests below and mark the repeated number.

![The first two photographs share a day. The last repeats a number.](../../../assets/illustrations/office-video/date-one-note-per-print-desk.png)

## 2. Save `one-note-per-print.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "date-notes.h"
#include <stdio.h>

int main(void)
{
    struct DateNotes notes = {0};
    const char *line[] = {"8=2024-04-03", "44=2024-04-03", "8=2024-04-05"};
    for (size_t i = 0; i < 3; ++i) {
        enum NoteReply r = add_note(&notes, line[i]);
        printf("%s  Count %zu\n", note_reply(r), notes.count);
    }
    const struct DatedPhoto *entry = date_for(&notes, 8);
    if (!entry) return 1;
    printf("Photo 8 still says day %d\n", entry->taken.day);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra one-note-per-print.c date-notes.c photo-date.c mark-number.c row.c -o one-note-per-print.exe
.\one-note-per-print.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra one-note-per-print.c date-notes.c photo-date.c mark-number.c row.c -o one-note-per-print
./one-note-per-print
```

## 4. Check the result

Compare your terminal with this example.

```text
Ready  Count 1
Ready  Count 2
Number already listed  Count 2
Photo 8 still says day 3
```

The date belongs to a picture number. Two photographs can share a date. This particular insert gives each number just one place. A duplicate leaves the saved card unchanged until somebody can check the originals.

![Keep the first date while the photographer checks the slips.](../../../assets/illustrations/office-video/date-one-note-per-print-result.png)

## 5. Try one change

Change the last line to `"8=2024-04-03"`. Even an exact copy is a repeat here. Now give that same date to number 55. Predict the count before trying it.

[Previous](12-separate-the-number.md) · [Next](14-read-the-insert.md) · [Course contents](index.md) · [Office conversation 413](../../../videos/scripts/meet-umicom/413-one-note-per-print.md)

-->
