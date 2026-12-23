<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/31-proof-the-pair.md

PURPOSE:
Detect a plausible but incorrect day number in an otherwise valid file.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find a wrong day number in a valid file

**Why did the file reader accept 59 for leap day?**

## 1. Compare two independent values

Open `calendar-wrong.txt` beside `calendar-checks.txt`. Compare the second lines. Calculate the day of the year for 29 February 2024 using January and February. Which of the two numbers agrees with your calculation?

![Inspect row two. Independent check  31 + 29 = 60](../../../assets/illustrations/c-workshop/score-series/calendar-31-trace.svg)

## 2. Read `audit-ordinals.c`

Save these supporting files in the same folder. [civil-day.h](../../../labs/native/score-series/civil-day.h) and [civil-day.c](../../../labs/native/score-series/civil-day.c) · [parse-day.h](../../../labs/native/score-series/parse-day.h) and [parse-day.c](../../../labs/native/score-series/parse-day.c) · [ordinal-row.h](../../../labs/native/score-series/ordinal-row.h) and [ordinal-row.c](../../../labs/native/score-series/ordinal-row.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [day-file.h](../../../labs/native/score-series/day-file.h) and [day-file.c](../../../labs/native/score-series/day-file.c) · [ordinal-day.h](../../../labs/native/score-series/ordinal-day.h) and [ordinal-day.c](../../../labs/native/score-series/ordinal-day.c)

Input for this exercise · [calendar-wrong.txt](../../../labs/native/score-series/calendar-wrong.txt) · [calendar-checks.txt](../../../labs/native/score-series/calendar-checks.txt)

Save [audit-ordinals.c](../../../labs/native/score-series/audit-ordinals.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "day-file.h"
#include "ordinal-day.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 2)
        return 1;
    struct day_list list;
    size_t bad;
    int status = read_days(argv[1], &list, &bad);
    if (status)
        return status;
    int failures = 0;
    for (size_t i = 0; i < list.count; ++i) {
        const struct day_row *r = &list.rows[i];
        int actual = ordinal(r->date);
        if (actual != r->expected) {
            printf("Row %zu: file %d calculated %d\n", i + 1, r->expected, actual);
            ++failures;
        }
    }
    printf("Differences: %d\n", failures);
    return failures != 0;
}
```

The file reader checks whether the expected value is within the year. The audit calls `ordinal` using only the date. If the two values differ it prints the physical row, the saved number and the calculated one. It returns one for any disagreement.

## 3. Build and check the result

Choose one terminal in the folder containing `audit-ordinals.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

Here the input file contains a deliberate error. Expect status **1** on the first run. For the second run, replace **calendar-wrong.txt** with **calendar-checks.txt** in the run command and check the status again.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra audit-ordinals.c civil-day.c parse-day.c ordinal-row.c bounded.c day-file.c ordinal-day.c -o audit-ordinals.exe
.\audit-ordinals.exe calendar-wrong.txt
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra audit-ordinals.c civil-day.c parse-day.c ordinal-row.c bounded.c day-file.c ordinal-day.c -o audit-ordinals
./audit-ordinals calendar-wrong.txt
echo $?
```

**Expected result**

![Read the deliberate failure. Row 2: file 59 calculated 60](../../../assets/illustrations/c-workshop/score-series/calendar-31-result.svg)

Row 2 contains 59 where the calculation gives 60. The program reports one difference and returns status 1. Run the same command with `calendar-checks.txt` to see `Differences: 0` and status 0.

**Try it yourself.** Run the same executable with `calendar-checks.txt` instead. The difference count should fall to zero and the exit status should be zero. Keep both inputs so you can repeat the successful and unsuccessful checks.

[Practice guide](../../../simple-steps/print-a-visit.md) · [File and compiler reference](../../../wiki/photo-dates.md)

[Previous](30-choose-a-pair.md) · [Episode 431](../../../videos/scripts/meet-umicom/431-proof-the-pair.md) · [Next](32-entrance-proof.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use a known pair of prints to check the order and the gap.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check the numbers, pages and dates together

The sheets have been rearranged for printing. You could have the right dates with the wrong photographs under them. Choose a pair you can check by hand before preparing a list for somebody else.

## 1. Make a small proof sheet

Put 55, page 7 and 4 March on the left. Put 8, page 1 and 3 April on the right. Add the 30-day difference underneath. Check [the definition of a ready pair](00-files.md#print-pairc) before reading either side.

![The photograph number, page and date must stay together.](../../../assets/illustrations/office-video/date-proof-the-pair-desk.png)

## 2. Save `proof-the-pair.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "date-notes.h"
#include "album-file.h"
#include "photo-mark.h"
#include "print-pair.h"
#include <stdio.h>

int main(void)
{
    struct DateNotes notes = {0};
    struct NoteReport r = load_notes("lift-visits.txt", &notes);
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
    struct PrintPair pair = inspect_title(&guide, &notes, "East entry");
    release_album(&guide);
    if (!pair_ready(&pair)) {
        puts("Check the two counts");
        return 1;
    }
    const struct PrintView *l = &pair.side[0];
    const struct PrintView *rgt = &pair.side[1];
    long days = calendar_number(rgt->day) - calendar_number(l->day);
    int correct = l->mark.photo.id == 55 && l->mark.page == 7 &&
                  rgt->mark.photo.id == 8 && rgt->mark.page == 1 &&
                  date_order(l->day, (struct PhotoDate){2024, 3, 4}) == 0 &&
                  date_order(rgt->day, (struct PhotoDate){2024, 4, 3}) == 0 &&
                  days == 30;
    printf("Gap %ld days\n", days);
    puts(correct ? "Matches the sheet" : "Check the pair");
    return correct ? 0 : 1;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra proof-the-pair.c print-pair.c date-notes.c photo-date.c mark-number.c row.c photo-mark.c album-file.c album.c csv-picture.c record.c -o proof-the-pair.exe
.\proof-the-pair.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra proof-the-pair.c print-pair.c date-notes.c photo-date.c mark-number.c row.c photo-mark.c album-file.c album.c csv-picture.c record.c -o proof-the-pair
./proof-the-pair
```

## 4. Check the result

Compare your terminal with this example.

```text
Gap 30 days
Matches the sheet
```

The pair contains copies of both pictures, including the captions stored in their arrays. That lets us release the guide after `inspect_title` returns. The pointers `l` and `rgt` point into `pair`, which is still in scope. Each `&&` requires one more part of the sheet to agree.

![A correct gap cannot tell you which page to print.](../../../assets/illustrations/office-video/date-proof-the-pair-result.png)

## 5. Try one change

In a practice copy of the program change the expected left page to 1. The gap should still say 30 but the check should now ask you to look at the pair. Put the page back to 7.

[Previous](30-choose-a-pair.md) · [Next](32-entrance-proof.md) · [Course contents](index.md) · [Office conversation 431](../../../videos/scripts/meet-umicom/431-proof-the-pair.md)

-->
