<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/17-dates-missing.md

PURPOSE:
Distinguish a valid date from a date listed in the input file.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Recognise a valid date missing from the list

**Why didn't the program find 31 January?**

## 1. Ask two questions

First check `2024-01-31` against the calendar. Then open `calendar-checks.txt` and look for that exact date. Does every possible date in the year have a row in this short file?

![Check validity and membership. File         no January entry](../../../assets/illustrations/c-workshop/score-series/calendar-17-trace.svg)

## 2. Read `unlisted-day.c`

Save these supporting files in the same folder. [civil-day.h](../../../labs/native/score-series/civil-day.h) and [civil-day.c](../../../labs/native/score-series/civil-day.c) · [parse-day.h](../../../labs/native/score-series/parse-day.h) and [parse-day.c](../../../labs/native/score-series/parse-day.c) · [ordinal-row.h](../../../labs/native/score-series/ordinal-row.h) and [ordinal-row.c](../../../labs/native/score-series/ordinal-row.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [day-file.h](../../../labs/native/score-series/day-file.h) and [day-file.c](../../../labs/native/score-series/day-file.c)

Input for this exercise · [calendar-checks.txt](../../../labs/native/score-series/calendar-checks.txt)

Save [unlisted-day.c](../../../labs/native/score-series/unlisted-day.c) in your [practice folder](00-files.md), or type the program below and use that filename.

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
    struct date key = {2024, 1, 31};
    printf("Valid: %d\n", valid_day(key));
    size_t i = find_day(&list, key);
    if (i == list.count)
        puts("No saved check");
    else
        show_row(&list.rows[i]);
    return 0;
}
```

`valid_day` checks the month and day against the year. `find_day` asks whether a matching record exists in this particular list. When it returns the count, there's no matching array element to display.

## 3. Build and check the result

Choose one terminal in the folder containing `unlisted-day.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra unlisted-day.c civil-day.c parse-day.c ordinal-row.c bounded.c day-file.c -o unlisted-day.exe
.\unlisted-day.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra unlisted-day.c civil-day.c parse-day.c ordinal-row.c bounded.c day-file.c -o unlisted-day
./unlisted-day
echo $?
```

**Expected result**

![Read the two replies. No saved check](../../../assets/illustrations/c-workshop/score-series/calendar-17-result.svg)

The date passes the calendar check. The separate search reports `No saved check`.

**Try it yourself.** Use the February leap day as the key. It is valid and present. Now put the January date back and add `2024-01-31,31` to a separate copy of the input file. Point the reader at the copy and compare the results.

[Practice guide](../../../simple-steps/print-a-visit.md) · [File and compiler reference](../../../wiki/photo-dates.md)

[Previous](16-dates-beside-names.md) · [Episode 417](../../../videos/scripts/meet-umicom/417-dates-missing.md) · [Next](18-no-such-page.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Print the guide entries that have no corresponding date note.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# List photographs that still need dates

A blank space on the insert means we have no date for that print. The photographer can help if we give her the right photo numbers. A list of captions alone would include two lines that just say Lift.

## 1. Work from the larger list

Put a tick beside every number in `revised.csv` that also appears in `print-dates.txt`. The unticked numbers are the ones to ask about. Why would starting with the date insert make them difficult to find?

![The guide includes pictures the insert does not mention.](../../../assets/illustrations/office-video/date-dates-missing-desk.png)

## 2. Save `dates-missing.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "date-notes.h"
#include "album-file.h"
#include "photo-mark.h"
#include <stdio.h>

int main(void)
{
    struct DateNotes notes = {0};
    struct NoteReport r = load_notes("print-dates.txt", &notes);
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
    size_t missing = 0;
    for (size_t i = 0; i < guide.count; ++i) {
        const struct Picture *p = &guide.items[i];
        if (date_for(&notes, p->id)) continue;
        printf("Photo %d  %s\n", p->id, p->title);
        ++missing;
    }
    printf("Dates needed %zu\n", missing);
    release_album(&guide);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra dates-missing.c date-notes.c photo-date.c mark-number.c row.c photo-mark.c album-file.c album.c csv-picture.c record.c -o dates-missing.exe
.\dates-missing.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra dates-missing.c date-notes.c photo-date.c mark-number.c row.c photo-mark.c album-file.c album.c csv-picture.c record.c -o dates-missing
./dates-missing
```

## 4. Check the result

Compare your terminal with this example.

```text
Photo 30  Lift
Photo 42  lift
Photo 9  Bay lift
Photo 68  Lift
Dates needed 4
```

`date_for` returns a pointer when the insert has a date for that number. The pointer is null when the number is absent. The loop prints only the missing ones. A missing date stays unknown until you have evidence for it.

![Pictures 30 and 68 even have the same capital L.](../../../assets/illustrations/office-video/date-dates-missing-result.png)

## 5. Try one change

Make a copy of the insert and add the practice row `30=2024-04-12`. Point the program at your copy. Predict which three numbers will remain. Keep the original insert for the next exercise.

[Previous](16-dates-beside-names.md) · [Next](18-no-such-page.md) · [Course contents](index.md) · [Office conversation 417](../../../videos/scripts/meet-umicom/417-dates-missing.md)

-->
