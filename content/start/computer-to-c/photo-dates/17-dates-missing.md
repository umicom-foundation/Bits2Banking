<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/17-dates-missing.md

PURPOSE:
Print the guide entries that have no corresponding date note.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# List photographs that still need dates

A blank space on the insert means we have no date for that print. The photographer can help if we give her the right photo numbers. A list of captions alone would include two lines that just say Lift.

## 1. Work from the larger list

Put a tick beside every number in `revised.csv` that also appears in `print-dates.txt`. The unticked numbers are the ones to ask about. Why would starting with the date insert make them difficult to find?

![The guide includes pictures the insert does not mention.](../../../assets/illustrations/office-video/date-dates-missing-desk.png)

## 2. Save `dates-missing.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "date-notes.h"
#include "album-file.h"
#include "photo-mark.h"
#include <stdio.h>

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
    size_t missing = 0;
    for (size_t i = 0; i < guide.count; ++i) {
        const struct Picture *p = &guide.items[i];
        if (date_for(&notes, p->id)) continue;
        printf("Photo %d  %s\n", p->id, p->title);
        ++missing;
    }
    printf("Dates needed %zu\n", missing);
    release_album(&guide);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra dates-missing.c date-notes.c photo-date.c mark-number.c row.c photo-mark.c album-file.c album.c csv-picture.c record.c -o dates-missing.exe
.\dates-missing.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra dates-missing.c date-notes.c photo-date.c mark-number.c row.c photo-mark.c album-file.c album.c csv-picture.c record.c -o dates-missing
./dates-missing
```

## 4. Check the result

Compare your terminal with this example.

```text
Photo 30  Lift
Photo 42  lift
Photo 9  Bay lift
Photo 68  Lift
Dates needed 4
```

`date_for` returns a pointer when the insert has a date for that number. The pointer is null when the number is absent. The loop prints only the missing ones. A missing date stays unknown until you have evidence for it.

![Pictures 30 and 68 even have the same capital L.](../../../assets/illustrations/office-video/date-dates-missing-result.png)

## 5. Try one change

Make a copy of the insert and add the practice row `30=2024-04-12`. Point the program at your copy. Predict which three numbers will remain. Keep the original insert for the next exercise.

[Previous](16-dates-beside-names.md) · [Next](18-no-such-page.md) · [Course contents](index.md) · [Office conversation 417](../../../videos/scripts/meet-umicom/417-dates-missing.md)
