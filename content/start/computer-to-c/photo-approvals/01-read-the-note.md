<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-approvals/01-read-the-note.md

PURPOSE:
Choose a caption file at the command line and display the checked records.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read the approved captions from a file

The photographer has sent a new list. In [the previous example](../match-photos/24-meeting-labels.md) the four approved captions were part of the program. Put them in a separate text file so you can read a different list with the same program.

## 1. Open the sheet in a text editor

Save [approved-prints.csv](00-files.md#approved-printscsv) alongside the program. CSV means comma-separated values. The first line names the two fields. Our reader expects exactly `id,title` followed by one photo per line. Open it as plain text so you can see the commas.

![The file starts with id,title and has four data rows.](../../../assets/illustrations/office-video/approval-read-the-note-desk.png)

## 2. Save `read-the-note.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "album-file.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 2) {
        puts("Give one caption filename");
        return 1;
    }
    struct Album note = {0};
    size_t line;
    enum AlbumRead result = load_album(argv[1], &note, &line);
    if (result != READ_OK) {
        if (line) printf("Line %zu  ", line);
        puts(album_message(result));
        return 1;
    }
    for (size_t i = 0; i < note.count; ++i) {
        const struct Picture *p = &note.items[i];
        printf("%zu  %d  %s\n", i + 1, p->id, p->title);
    }
    release_album(&note);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra read-the-note.c album-file.c album.c csv-picture.c record.c -o read-the-note.exe
.\read-the-note.exe approved-prints.csv
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra read-the-note.c album-file.c album.c csv-picture.c record.c -o read-the-note
./read-the-note approved-prints.csv
```

## 4. Check the result

Compare your terminal with this example.

```text
1  8  East entry
2  30  Lift
3  44  Lift lobby
4  21  Side ramp
```

`argv[1]` holds the filename you supplied. The [album reader](00-files.md#album-filec) opens that file, checks every record and closes it. The loop uses a copy of the records in memory. We release that memory after displaying them.

![The original file lists 8, 30, 44 and 21.](../../../assets/illustrations/office-video/approval-read-the-note-result.png)

## 5. Try one change

Repeat just the second command with `printer-order.csv` instead. Which two numbers changed places? Try omitting the filename. Why does the program check `argc` before using `argv[1]`?

[Previous](00-files.md) · [Next](02-compare-lists.md) · [Course contents](index.md) · [Office conversation 485](../../../videos/scripts/meet-umicom/485-read-the-note.md)
