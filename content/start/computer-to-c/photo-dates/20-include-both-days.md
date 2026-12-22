<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/20-include-both-days.md

PURPOSE:
Compare each date with a first and last allowed day.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Include both ends of a date range

Sara asks for everything from 3 April through 30 April. There are pictures on both dates. Agree on what those words mean before you write the comparisons. In this exercise both ends count.

## 1. Draw a line around the days

Circle 3 April and 30 April. Cross out anything earlier than the first circle and anything later than the second. The dates on the circles must stay. Programmers call this an **inclusive range**.

![Keep the 3rd, the 30th and every day between them.](../../../assets/illustrations/office-video/date-include-both-days-desk.png)

## 2. Save `include-both-days.c`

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
    struct PhotoDate first = {2024, 4, 3};
    struct PhotoDate last = {2024, 4, 30};
    if (date_order(first, last) > 0) {
        puts("Check the order of the dates");
        return 1;
    }
    for (size_t i = 0; i < notes.count; ++i) {
        struct DatedPhoto p = notes.item[i];
        if (date_order(p.taken, first) < 0) continue;
        if (date_order(p.taken, last) > 0) continue;
        show(p);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra include-both-days.c date-notes.c photo-date.c mark-number.c row.c -o include-both-days.exe
.\include-both-days.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra include-both-days.c date-notes.c photo-date.c mark-number.c row.c -o include-both-days
./include-both-days
```

## 4. Check the result

Compare your terminal with this example.

```text
2024-04-03  Photo 8
2024-04-03  Photo 44
2024-04-30  Photo 21
```

A date equal to either boundary produces zero in that comparison. Neither `< 0` nor `> 0` removes it. The program also detects a reversed pair before looking at the photos. It cannot know which date the reader meant to change.

![The ramp belongs to the last day.](../../../assets/illustrations/office-video/date-include-both-days-result.png)

## 5. Try one change

Make both dates 3 April. You should get pictures 8 and 44 again. Next set the first date to 30 April and the last to 3 April. Why does a warning tell you more than an empty screen?

[Previous](19-one-visit.md) · [Next](21-latest-visit.md) · [Course contents](index.md) · [Office conversation 420](../../../videos/scripts/meet-umicom/420-include-both-days.md)
