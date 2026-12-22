<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/21-latest-visit.md

PURPOSE:
Use one pass to find the last date and a second to collect ties.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Return every picture on the latest date

Your colleague wants the last picture from a visit. The slips give you dates without times. Start with [last-visit.txt](00-files.md#last-visittxt), a different file with only four notes.

## 1. Keep a finger on the latest day so far

Read the list from the top. Keep your finger on the first date until you find a later one. At the end, write that date down. Read the whole list again, ticking every picture with that date.

![The last note ties with an earlier one.](../../../assets/illustrations/office-video/date-latest-visit-desk.png)

## 2. Save `latest-visit.c`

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
    struct NoteReport r = load_notes("last-visit.txt", &notes);
    if (r.result != NOTE_OK) {
        puts(note_reply(r.result));
        return 1;
    }
    if (notes.count == 0) return 1;
    struct PhotoDate last = notes.item[0].taken;
    for (size_t i = 1; i < notes.count; ++i) {
        struct PhotoDate day = notes.item[i].taken;
        if (date_order(day, last) > 0) last = day;
    }
    for (size_t i = 0; i < notes.count; ++i)
        if (date_order(notes.item[i].taken, last) == 0) show(notes.item[i]);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra latest-visit.c date-notes.c photo-date.c mark-number.c row.c -o latest-visit.exe
.\latest-visit.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra latest-visit.c date-notes.c photo-date.c mark-number.c row.c -o latest-visit
./latest-visit
```

## 4. Check the result

Compare your terminal with this example.

```text
2024-04-03  Photo 8
2024-04-03  Photo 44
```

Use a date you actually read as the first candidate. The first loop starts at 1 because the candidate already came from position 0. The second starts at 0 because the first picture could be among the answers. A higher photo number says nothing about the hour.

![There is no time of day on either note.](../../../assets/illustrations/office-video/date-latest-visit-result.png)

## 5. Try one change

Move the last line to the top in a copy of the file. You should get the same two photos in the other order. Then change the filename to `print-dates.txt`. Which single picture has the latest date?

[Previous](20-include-both-days.md) · [Next](22-date-order-copy.md) · [Course contents](index.md) · [Office conversation 421](../../../videos/scripts/meet-umicom/421-latest-visit.md)
