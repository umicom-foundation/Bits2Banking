<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/15-refuse-the-copy.md

PURPOSE:
Use a temporary list to reject an incomplete replacement.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find a bad line without losing the current list

Your first list has six good dates. A replacement begins with a different date for photo 8, then contains 31 April on its third line. If the old list is still in use, photo 8 should still show the third.

## 1. Keep both files handy

Save [april-copy.txt](00-files.md#april-copytxt) beside `print-dates.txt`. Keep the error in place for this exercise. Find `draft` inside [load_notes](00-files.md#date-notesc). Follow the path from the third row down to `fclose`.

![Counting the notes alone cannot detect a changed first line.](../../../assets/illustrations/office-video/date-refuse-the-copy-desk.png)

## 2. Save `refuse-the-copy.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "date-notes.h"
#include <stdio.h>

static void show(struct DatedPhoto x)
{
    printf("%04d-%02d-%02d  Photo %d\n",
           x.taken.year, x.taken.month, x.taken.day, x.id);
}

int main(void)
{
    struct DateNotes notes = {0};
    struct NoteReport r = load_notes("print-dates.txt", &notes);
    if (r.result != NOTE_OK) {
        puts(note_reply(r.result));
        return 1;
    }
    r = load_notes("april-copy.txt", &notes);
    if (r.result == NOTE_OK) puts("Replaced");
    else if (r.line) printf("Line %zu  %s\n", r.line, note_reply(r.result));
    else puts(note_reply(r.result));
    printf("Now %zu notes\n", notes.count);
    const struct DatedPhoto *entry = date_for(&notes, 8);
    if (!entry) return 1;
    show(*entry);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra refuse-the-copy.c date-notes.c photo-date.c mark-number.c row.c -o refuse-the-copy.exe
.\refuse-the-copy.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra refuse-the-copy.c date-notes.c photo-date.c mark-number.c row.c -o refuse-the-copy
./refuse-the-copy
```

## 4. Check the result

Compare your terminal with this example.

```text
Line 3  Check day
Now 6 notes
2024-04-03  Photo 8
```

The line number starts at 1 for the person looking at the file. A problem opening the file has no line number. The loader copies `draft` only after all rows have been accepted and the file has closed successfully. The count and the original date both matter.

![The first two proposed notes stayed in the draft.](../../../assets/illustrations/office-video/date-refuse-the-copy-result.png)

## 5. Try one change

Make a second practice copy. Correct the day to 30 and point the second call at this file. Now expect `Replaced`, three notes and 5 April for photo 8. Check that `print-dates.txt` itself still has six lines.

[Previous](14-read-the-insert.md) · [Next](16-dates-beside-names.md) · [Course contents](index.md) · [Office conversation 415](../../../videos/scripts/meet-umicom/415-refuse-the-copy.md)
