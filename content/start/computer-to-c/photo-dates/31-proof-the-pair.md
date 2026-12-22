<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/31-proof-the-pair.md

PURPOSE:
Use a known pair of prints to check the order and the gap.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
