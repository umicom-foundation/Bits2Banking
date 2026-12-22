<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/48-remember-id.md

PURPOSE:
Keep a selected picture number across a reorder and handle its absence explicitly.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Remember a picture after the list moves

You selected the photograph of Door A. The editor has changed the cover and moved the photographs around. How can the program keep your selection?

![Picture 12 moves from last to first and 5 moves from first to last.](../../../assets/illustrations/office-video/pick-shift.png)

## 1. Try remembering a position

Look at row three in each set of pictures. If you kept the old array position, you’d now see Bay 2. A pointer into that same array would also lead you back to the old position when the new contents replace it.

## 2. Keep the number

Save `remember.c` next to [the search files](45-catalogue.md). The command takes two file names and the selected ID. The example remembers that ID while it replaces one list in memory. It does not save preferences between program runs.

```c
#include "csv-sheet.h"
#include "query.h"

int main(int argc, char *argv[])
{
    struct Query request;
    if (argc != 4 || !make_query("id", argv[3], &request)) {
        puts("Supply two CSV files and a picture number");
        return BAD_QUERY;
    }
    struct Sheet display;
    if (load_csv_sheet(argv[1], &display) != 0) {
        return BAD_FILE;
    }
    /* Keep a value, since replacing the array can change each slot. */
    int selected = request.id;
    if (find_id(&display, selected) == NULL) {
        puts("No such picture in the first list");
        return NO_MATCH;
    }
    if (load_csv_sheet(argv[2], &display) != 0) {
        puts("Previous list retained");
        return BAD_FILE;
    }
    const struct Picture *photo = find_id(&display, selected);
    if (photo == NULL) {
        printf("ID %d is absent. Choose again.\n", selected);
        return NO_MATCH;
    }
    printf("Selected %d: %s\n", photo->id, photo->title);
    return FOUND;
}
```

## 3. Move the photograph

Use [exhibit.csv](33-csv-picture.md) and [moved.csv](38-csv-order.md). The program looks for 12 before loading the second file. Once that file passes, it searches for 12 again.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra remember.c query.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o remember.exe
.\remember.exe exhibit.csv moved.csv 12
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra remember.c query.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o remember
./remember exhibit.csv moved.csv 12
```

Check for `Selected 12: Door "A"`. The selected number survived the move.

## 4. Try a missing picture and a bad file

Use [two-views.csv](47-same-title.md) and [conflict.csv](36-csv-load.md).

**PowerShell 7**

```powershell
.\remember.exe exhibit.csv two-views.csv 12
$LASTEXITCODE
.\remember.exe exhibit.csv conflict.csv 12
$LASTEXITCODE
```

**Ubuntu Bash**

```bash
./remember exhibit.csv two-views.csv 12
echo "$?"
./remember exhibit.csv conflict.csv 12
echo "$?"
```

![Three outcomes show a moved picture, a missing picture and a file refused at import.](../../../assets/illustrations/office-video/pick-gone.png)

The first replacement is valid but has no 12. Expect a request to choose again and a result of 1. The other file repeats number 5, so the previous list stays in memory and the result is 3.

**What agreement makes this work?** The photographer must keep a picture’s ID between editions and never reuse it for a different shot. A file can pass every check in this course even if someone has quietly given the number to a different photograph. That’s worth checking before you rely on an ID across files.

[Previous](47-same-title.md) · [Next · Remember a selection](../../../simple-steps/remember-a-picture.md) · [Course contents](index.md)

[Read the office conversation for episode 164](../../../videos/scripts/meet-umicom/164-remember-my-picture.md) · [Picture record reference](../../../wiki/picture-records.md)

[Continue with picture 12 · Preview a new title](../editing/01-preview.md)
