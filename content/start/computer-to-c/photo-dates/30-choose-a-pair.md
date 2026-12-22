<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/30-choose-a-pair.md

PURPOSE:
Report how many pictures can actually be compared before offering a pair.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
