<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/19-one-visit.md

PURPOSE:
Check all the dates even after the first match.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find every picture from one day

The entrance and the lobby were photographed during one visit. On the date sheet a different photograph sits between them. Ask for all the pictures taken on 3 April.

## 1. Underline the complete dates

Read [print-dates.txt](00-files.md#print-datestxt). Underline every line that matches `2024-04-03` exactly. Write down the photo numbers. Check the year too. The day number 3 alone is not enough.

![The two matching notes have another date between them.](../../../assets/illustrations/office-video/date-one-visit-desk.png)

## 2. Save `one-visit.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "date-notes.h"
#include <stdio.h>

int main(void)
{
    struct DateNotes notes = {0};
    struct NoteReport r = load_notes("print-dates.txt", &notes);
    if (r.result != NOTE_OK) {
        puts(note_reply(r.result));
        return 1;
    }
    struct PhotoDate visit = {2024, 4, 3};
    size_t found = 0;
    for (size_t i = 0; i < notes.count; ++i) {
        const struct DatedPhoto *p = &notes.item[i];
        if (date_order(p->taken, visit) != 0) continue;
        printf("Photo %d\n", p->id);
        ++found;
    }
    printf("Total %zu\n", found);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra one-visit.c date-notes.c photo-date.c mark-number.c row.c -o one-visit.exe
.\one-visit.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra one-visit.c date-notes.c photo-date.c mark-number.c row.c -o one-visit
./one-visit
```

## 4. Check the result

Compare your terminal with this example.

```text
Photo 8
Photo 44
Total 2
```

`date_order` returns zero when year, month and day all match. A different date sends the loop on to the next note. There is no `break` after a match. Counting the matches separately from the notes read gives us two photographs from six notes.

![Read six notes and count two photographs.](../../../assets/illustrations/office-video/date-one-visit-result.png)

## 5. Try one change

Try `{2024, 4, 4}`. You should see just `Total 0`. Try leap day in 2024. Which single picture should appear? Find it in the insert before compiling.

[Previous](18-no-such-page.md) · [Next](20-include-both-days.md) · [Course contents](index.md) · [Office conversation 419](../../../videos/scripts/meet-umicom/419-one-visit.md)
