<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/30-choose-a-pair.md

PURPOSE:
Parse two command-line dates before calculating their signed difference.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Supply the two dates on the command line

**Can I try another pair without editing the program?**

## 1. Separate the arguments

Type the executable name followed by a space, `2024-07-04`, another space and `2026-02-27`. Before pressing Enter, count the parts of the command. Which part does C put in `argv[0]` here?

![Read the argument positions. argv\[2\]    2026-02-27](../../../assets/illustrations/c-workshop/score-series/calendar-30-trace.svg)

## 2. Read `choose-two-dates.c`

Save these supporting files in the same folder. [civil-day.h](../../../labs/native/score-series/civil-day.h) and [civil-day.c](../../../labs/native/score-series/civil-day.c) · [parse-day.h](../../../labs/native/score-series/parse-day.h) and [parse-day.c](../../../labs/native/score-series/parse-day.c) · [ordinal-day.h](../../../labs/native/score-series/ordinal-day.h) and [ordinal-day.c](../../../labs/native/score-series/ordinal-day.c)

Save [choose-two-dates.c](../../../labs/native/score-series/choose-two-dates.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "parse-day.h"
#include "ordinal-day.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    struct date a, b;
    if (argc != 3 || !parse_day(argv[1], &a) || !parse_day(argv[2], &b)) {
        puts("Supply two valid dates as YYYY-MM-DD");
        return 1;
    }
    printf("End minus start: %ld\n", day_difference(a, b));
    return 0;
}
```

The first argument identifies the program in this example. The two dates are in `argv[1]` and `argv[2]`. We check `argc` before reading either one. Both calls to `parse_day` must succeed before we calculate the interval.

## 3. Build and check the result

Choose one terminal in the folder containing `choose-two-dates.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra choose-two-dates.c civil-day.c parse-day.c ordinal-day.c -o choose-two-dates.exe
.\choose-two-dates.exe 2024-07-04 2026-02-27
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra choose-two-dates.c civil-day.c parse-day.c ordinal-day.c -o choose-two-dates
./choose-two-dates 2024-07-04 2026-02-27
echo $?
```

**Expected result**

![Check the signed result. End minus start: 603](../../../assets/illustrations/c-workshop/score-series/calendar-30-result.svg)

The program prints 603 because the end date comes later than the start date.

**Try it yourself.** Run the same executable again with the two dates reversed. Expect minus 603. Now leave out the last date. The program should ask for two valid dates and return one without using a missing argument.

[Practice guide](../../../simple-steps/print-a-visit.md) · [File and compiler reference](../../../wiki/photo-dates.md)

[Previous](29-check-the-gap.md) · [Episode 430](../../../videos/scripts/meet-umicom/430-choose-a-pair.md) · [Next](31-proof-the-pair.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Report how many pictures can actually be compared before offering a pair.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Count dated photographs for a caption

A caption may identify more than one picture. One photo can also be missing its date. We will offer an automatic comparison only when there are exactly two matching pictures and both dates are known.

## 1. Separate the two counts

Save [lift-visits.txt](00-files.md#lift-visitstxt) alongside `revised.csv`. Read the titles for 30, 42 and 68. One starts with a small l. The photographer wants us to treat `Lift` and `lift` as the same title in this exercise.

![Ignore a difference in case. Keep the extra word Bay.](../../../assets/illustrations/office-video/date-choose-a-pair-desk.png)

## 2. Save `choose-a-pair.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "date-notes.h"
#include "album-file.h"
#include "photo-mark.h"
#include <stdio.h>

#include "print-pair.h"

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
    const char *titles[] = {"Lift", "East entry", "Side ramp", "Roof"};
    for (size_t i = 0; i < sizeof titles / sizeof titles[0]; ++i) {
        struct PrintPair pair = inspect_title(&guide, &notes, titles[i]);
        printf("%s  Pictures %zu  Dated %zu\n",
               titles[i], pair.pictures, pair.dated);
    }
    release_album(&guide);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra choose-a-pair.c print-pair.c date-notes.c photo-date.c mark-number.c row.c photo-mark.c album-file.c album.c csv-picture.c record.c -o choose-a-pair.exe
.\choose-a-pair.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra choose-a-pair.c print-pair.c date-notes.c photo-date.c mark-number.c row.c photo-mark.c album-file.c album.c csv-picture.c record.c -o choose-a-pair
./choose-a-pair
```

## 4. Check the result

Compare your terminal with this example.

```text
Lift  Pictures 3  Dated 2
East entry  Pictures 2  Dated 2
Side ramp  Pictures 1  Dated 0
Roof  Pictures 0  Dated 0
```

Open [print-pair.c](00-files.md#print-pairc). The function compares the full caption, ignoring only the case of English letters. `Bay lift` has another word so it stays out. We count every matching page, then count how many of those numbers have dates. Two known dates among three matches would still leave a choice for the reader.

![Only East entry has exactly two pictures with both dates known.](../../../assets/illustrations/office-video/date-choose-a-pair-result.png)

## 5. Try one change

Add `"Bay lift"` to the array. Expect one picture with no date. Then use `"LIFT"`. Why is this different from the case-sensitive lookup in [the earlier guide exercise](16-dates-beside-names.md)?

[Previous](29-check-the-gap.md) · [Next](31-proof-the-pair.md) · [Course contents](index.md) · [Office conversation 430](../../../videos/scripts/meet-umicom/430-choose-a-pair.md)

-->
