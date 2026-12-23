<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/48-remember-id.md

PURPOSE:
Find the selected record again by its original position after a reorder.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Restore the selected record after a reorder

Select the third data row in `ties.csv`. It holds position 3 and a score of 72. Now open `reordered.csv`. Which row contains that same record?

## 1. Save the value that stays with the record

An array index of 2 selects the third data row. Copy its original position into `key` before loading the next table into the same variable. A pointer into the old array would still refer to that slot after its contents changed.

![Track position three. 3,72            2,73](../../../assets/illustrations/c-workshop/score-series/record-48-trace.svg)

## 2. Read `restore-selection.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [results.h](../../../labs/native/score-series/results.h) and [results.c](../../../labs/native/score-series/results.c) · [columns.h](../../../labs/native/score-series/columns.h) and [columns.c](../../../labs/native/score-series/columns.c) · [csvfile.h](../../../labs/native/score-series/csvfile.h) and [csvfile.c](../../../labs/native/score-series/csvfile.c)

Input for this exercise · [ties.csv](../../../labs/native/score-series/ties.csv) · [reordered.csv](../../../labs/native/score-series/reordered.csv)

Save [restore-selection.c](../../../labs/native/score-series/restore-selection.c) in the [practice folder](index.md), or type the program below and use that filename.

```c
#include "csvfile.h"

int main(int argc, char **argv)
{
    struct table t;
    if (argc != 3 || load_csv(argv[1], &t))
        return 2;
    int selected = 2;
    int key = t.rows[selected].position;
    printf("Before: row %d, position %d\n", selected + 1, key);
    if (load_csv(argv[2], &t))
        return 2;
    int now = index_of(&t, key);
    if (now < 0)
        return 1;
    printf("After: row %d, position %d\n", now + 1, t.rows[now].position);
    printf("Score: %d\n", t.rows[now].score);
    return 0;
}
```

Find the saved position again with `index_of`. Check the result before using it. In this example each file has the same three positions. In a different collection a missing key would require an explicit decision.

## 3. Build and check the result

Choose one terminal in the folder containing `restore-selection.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra restore-selection.c bounded.c results.c columns.c csvfile.c -o restore-selection.exe
.\restore-selection.exe ties.csv reordered.csv
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra restore-selection.c bounded.c results.c columns.c csvfile.c -o restore-selection
./restore-selection ties.csv reordered.csv
echo $?
```

![Find the saved position again. After: row 1, position 3](../../../assets/illustrations/c-workshop/score-series/record-48-result.svg)

Expect the selected row to move from 3 to 1 while the position stays 3. Swap the two file arguments. The program starts again from the third row of the first file. Predict the new key before running.

[Practice guide](../../../simple-steps/remember-a-picture.md) · [File and compiler reference](../../../wiki/picture-records.md)

[Previous](47-same-title.md) · [Episode 164](../../../videos/scripts/meet-umicom/164-remember-my-picture.md) · [Next](../editing/index.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Keep a selected picture number across a reorder and handle its absence explicitly.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
