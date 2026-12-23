<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/25-compare-prints.md

PURPOSE:
Show why a day number needs a year before comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep the year with the day number

**How can day 58 come after day 186?**

## 1. Restore the year

Write `186` under 2024 and `58` under 2026. Mark the beginning of each year. Does the count keep going from the last day of one year into the first day of the next?

![Keep the year beside the ordinal. 2026-02-27    day  58 of 2026](../../../assets/illustrations/c-workshop/score-series/calendar-25-trace.svg)

## 2. Read `compare-ordinal-years.c`

Save these supporting files in the same folder. [civil-day.h](../../../labs/native/score-series/civil-day.h) and [civil-day.c](../../../labs/native/score-series/civil-day.c)

Save [compare-ordinal-years.c](../../../labs/native/score-series/compare-ordinal-years.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "civil-day.h"
#include <stdio.h>

int main(void)
{
    struct date a = {2024, 7, 4}, b = {2026, 2, 27};
    int first = 186, second = 58;
    printf("First day number larger: %d\n", first > second);
    printf("First date earlier: %d\n", day_order(a, b) < 0);
    return 0;
}
```

An ordinal starts again at one each January. We can compare two ordinals directly when their years agree. Across different years, compare the years first or use the complete date as we did with `day_order`.

## 3. Build and check the result

Choose one terminal in the folder containing `compare-ordinal-years.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra compare-ordinal-years.c civil-day.c -o compare-ordinal-years.exe
.\compare-ordinal-years.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra compare-ordinal-years.c civil-day.c -o compare-ordinal-years
./compare-ordinal-years
echo $?
```

**Expected result**

![Check two different statements. First date earlier: 1](../../../assets/illustrations/c-workshop/score-series/calendar-25-result.svg)

Both comparisons print 1. Day 186 in 2024 comes before day 58 in 2026.

**Try it yourself.** Compare the two dates in the other direction. Reverse both comparisons by swapping their operands. Both statements should now print zero. Explain why the two original comparisons could both be true.

[Practice guide](../../../simple-steps/print-a-visit.md) · [File and compiler reference](../../../wiki/photo-dates.md)

[Previous](24-visit-viewer.md) · [Episode 425](../../../videos/scripts/meet-umicom/425-compare-prints.md) · [Next](26-count-midnights.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use two separate results when comparing photographs from one guide.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Look up two dated prints without losing the first

The photographer wants the page number and date for both pictures of the entrance. She wants to see the earlier one first. Read the information once for each picture and keep both answers available.

## 1. Lay out the two cards

Write 8 on one card and 55 on another. Use the guide for the page numbers and the insert for the dates. Put the cards in date order. Check that the page number moves with each photograph.

![The second lookup has its own place to write.](../../../assets/illustrations/office-video/date-compare-prints-desk.png)

## 2. Save `compare-prints.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "date-notes.h"
#include "album-file.h"
#include "photo-mark.h"
#include <stdio.h>

struct Card {
    struct PhotoMark page;
    struct PhotoDate day;
};

static int get_card(const struct Album *guide, const struct DateNotes *notes,
                    int id, struct Card *card)
{
    const struct DatedPhoto *note = date_for(notes, id);
    if (!note || !locate_print(guide, id, &card->page)) return 0;
    card->day = note->taken;
    return 1;
}

static void describe(struct Card c)
{
    printf("%04d-%02d-%02d  Page %zu  Photo %d\n",
           c.day.year, c.day.month, c.day.day, c.page.page, c.page.photo.id);
}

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
    struct Card left, right;
    if (!get_card(&guide, &notes, 8, &left) ||
        !get_card(&guide, &notes, 55, &right)) {
        puts("Need two dated pictures");
        release_album(&guide);
        return 1;
    }
    if (date_order(left.day, right.day) > 0) {
        struct Card hold = left;
        left = right;
        right = hold;
    }
    describe(left);
    describe(right);
    release_album(&guide);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra compare-prints.c date-notes.c photo-date.c mark-number.c row.c photo-mark.c album-file.c album.c csv-picture.c record.c -o compare-prints.exe
.\compare-prints.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra compare-prints.c date-notes.c photo-date.c mark-number.c row.c photo-mark.c album-file.c album.c csv-picture.c record.c -o compare-prints
./compare-prints
```

## 4. Check the result

Compare your terminal with this example.

```text
2024-03-04  Page 7  Photo 55
2024-04-03  Page 1  Photo 8
```

Each call has its own destination. The first card holds its own copy of the page and date. When we swap them, `hold` keeps the first card safe while we reuse its place. Equal dates leave the reader’s original order intact.

![Swap the whole card to keep the page with the correct picture.](../../../assets/illustrations/office-video/date-compare-prints-result.png)

## 5. Try one change

Use 44 as the second number. Both dates now agree. Which card comes first? Then try 30. That page is present but the insert has no date for it. The program should stop before printing a pair.

[Previous](24-visit-viewer.md) · [Next](26-count-midnights.md) · [Course contents](index.md) · [Office conversation 425](../../../videos/scripts/meet-umicom/425-compare-prints.md)

-->
