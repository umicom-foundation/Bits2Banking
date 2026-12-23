<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/16-dates-beside-names.md

PURPOSE:
Use the full date as a lookup key for an expected ordinal.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Look up the expected value for a date

**How do I find the entry for leap day?**

## 1. Choose the key

Write the year, month and day of `2024-02-29` in one structure. Look through the four rows in file order. Stop at the first one where all three fields agree. Which position did you reach?

![Match all three fields. Index 1     2024-02-29      60](../../../assets/illustrations/c-workshop/score-series/calendar-16-trace.svg)

## 2. Read `look-up-ordinal.c`

Save these supporting files in the same folder. [civil-day.h](../../../labs/native/score-series/civil-day.h) and [civil-day.c](../../../labs/native/score-series/civil-day.c) · [parse-day.h](../../../labs/native/score-series/parse-day.h) and [parse-day.c](../../../labs/native/score-series/parse-day.c) · [ordinal-row.h](../../../labs/native/score-series/ordinal-row.h) and [ordinal-row.c](../../../labs/native/score-series/ordinal-row.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [day-file.h](../../../labs/native/score-series/day-file.h) and [day-file.c](../../../labs/native/score-series/day-file.c)

Input for this exercise · [calendar-checks.txt](../../../labs/native/score-series/calendar-checks.txt)

Save [look-up-ordinal.c](../../../labs/native/score-series/look-up-ordinal.c) in your [practice folder](00-files.md), or type the program below and use that filename.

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
    struct date key = {2024, 2, 29};
    size_t i = find_day(&list, key);
    if (i == list.count)
        return 1;
    printf("Index %zu\n", i);
    show_row(&list.rows[i]);
    return 0;
}
```

`find_day` compares the requested date with each stored date. A zero from `day_order` means the dates agree. The function returns an index for a match or the count if it reaches the end without finding one.

## 3. Build and check the result

Choose one terminal in the folder containing `look-up-ordinal.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra look-up-ordinal.c civil-day.c parse-day.c ordinal-row.c bounded.c day-file.c -o look-up-ordinal.exe
.\look-up-ordinal.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra look-up-ordinal.c civil-day.c parse-day.c ordinal-row.c bounded.c day-file.c -o look-up-ordinal
./look-up-ordinal
echo $?
```

**Expected result**

![Read the matching record. 2024-02-29  60](../../../assets/illustrations/c-workshop/score-series/calendar-16-result.svg)

The index is 1. Count from zero to find the second record, 29 February, with day number 60.

**Try it yourself.** Change the key to 19 April 2024. The index should be three and the saved value should be 110. Check that the number is read from the matching row rather than from the first record.

[Practice guide](../../../simple-steps/print-a-visit.md) · [File and compiler reference](../../../wiki/photo-dates.md)

[Previous](15-refuse-the-copy.md) · [Episode 416](../../../videos/scripts/meet-umicom/416-dates-beside-names.md) · [Next](17-dates-missing.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Connect the guide and the insert using the picture number.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Look up the date of each picture with a shared caption

The file `revised.csv` contains pictures 8 and 55. The heading reads `id,title` and both pictures have the caption East entry. We can display the dates beside the caption without changing the guide.

## 1. Compare two pages

Find the first and seventh pictures in [revised.csv](00-files.md#revisedcsv). Skip the heading when counting pictures. Check each number in `print-dates.txt`. Don’t assume that line seven in the insert belongs to page seven in the guide.

![The page and the line can differ. The photograph number agrees.](../../../assets/illustrations/office-video/date-dates-beside-names-desk.png)

## 2. Save `dates-beside-names.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "date-notes.h"
#include "album-file.h"
#include "photo-mark.h"
#include <stdio.h>

#include <string.h>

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
    for (size_t i = 0; i < guide.count; ++i) {
        const struct Picture *p = &guide.items[i];
        if (strcmp(p->title, "East entry") != 0) continue;
        const struct DatedPhoto *n = date_for(&notes, p->id);
        printf("Page %zu  %s  ", i + 1, p->title);
        if (n) printf("%04d-%02d-%02d\n", n->taken.year, n->taken.month, n->taken.day);
        else puts("No date");
    }
    release_album(&guide);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra dates-beside-names.c date-notes.c photo-date.c mark-number.c row.c photo-mark.c album-file.c album.c csv-picture.c record.c -o dates-beside-names.exe
.\dates-beside-names.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra dates-beside-names.c date-notes.c photo-date.c mark-number.c row.c photo-mark.c album-file.c album.c csv-picture.c record.c -o dates-beside-names
./dates-beside-names
```

## 4. Check the result

Compare your terminal with this example.

```text
Page 1  East entry  2024-04-03
Page 7  East entry  2024-03-04
```

`continue` skips the rest of the loop for a different caption. The number on the selected picture identifies the correct note. Check `n` before following it. The guide owns its array, so `release_album` frees that array once we’ve finished reading it.

![The March print appears later in the book.](../../../assets/illustrations/office-video/date-dates-beside-names-result.png)

## 5. Try one change

Look for `"Lift"` instead. Two pictures have that exact caption. Both should say `No date`. Why does the caption `lift` on page 4 stay out of the result?

[Previous](15-refuse-the-copy.md) · [Next](17-dates-missing.md) · [Course contents](index.md) · [Office conversation 416](../../../videos/scripts/meet-umicom/416-dates-beside-names.md)

-->
