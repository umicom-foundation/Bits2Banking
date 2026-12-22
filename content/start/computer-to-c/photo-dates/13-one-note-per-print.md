<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/13-one-note-per-print.md

PURPOSE:
Accept two different pictures taken on the same day while keeping one date per photo.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
