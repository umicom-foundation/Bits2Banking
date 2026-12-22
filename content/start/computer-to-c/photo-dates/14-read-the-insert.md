<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/14-read-the-insert.md

PURPOSE:
Read the checked rows of a text file and display the dates in file order.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Load a page of photo dates

Place a plain text insert next to the guide. Each line has a photo number, an equals sign and a date. Use the six lines in [print-dates.txt](00-files.md#print-datestxt). There is no heading.

## 1. Check the first and last lines

Save the six notes without extra blank lines. Open your terminal in the folder containing `print-dates.txt`. Read the first and last photo numbers. Look for them in the output after running the program.

![Read the left column first. Continue at the top of the right column.](../../../assets/illustrations/office-video/date-read-the-insert-desk.png)

## 2. Save `read-the-insert.c`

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
    printf("Read %zu notes\n", notes.count);
    for (size_t i = 0; i < notes.count; ++i) show(notes.item[i]);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra read-the-insert.c date-notes.c photo-date.c mark-number.c row.c -o read-the-insert.exe
.\read-the-insert.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra read-the-insert.c date-notes.c photo-date.c mark-number.c row.c -o read-the-insert
./read-the-insert
```

## 4. Check the result

Compare your terminal with this example.

```text
Read 6 notes
2024-04-03  Photo 8
2024-03-04  Photo 55
2024-04-03  Photo 44
2024-02-29  Photo 17
2024-04-30  Photo 21
2025-01-01  Photo 12
```

In [load_notes](00-files.md#date-notesc) the earlier `read_row` function supplies a complete line. `add_note` checks it. The loop finishes at the end of the file. The final loop above prints only the occupied places. The order still follows the sheet.

![The viewer first prints the notes in file order.](../../../assets/illustrations/office-video/date-read-the-insert-result.png)

## 5. Try one change

In a copy called `short.txt`, keep just the first and last notes. Change the filename in the program. You should see two notes. If you see `Check file`, check the spelling and the terminal’s current folder.

[Previous](13-one-note-per-print.md) · [Next](15-refuse-the-copy.md) · [Course contents](index.md) · [Office conversation 414](../../../videos/scripts/meet-umicom/414-read-the-insert.md)
