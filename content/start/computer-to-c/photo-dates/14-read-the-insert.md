<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/14-read-the-insert.md

PURPOSE:
Read a complete file of calendar examples and display them in file order.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read four calendar records from a file

**Where does each line go when I open the file?**

## 1. Follow the rows into memory

Open `calendar-checks.txt`. Read the first and last dates. Number the lines from one on paper, then write the array positions beside them starting with zero. Leave the dates in the order you found them.

![Open calendar-checks.txt. 2024-07-04,186](../../../assets/illustrations/c-workshop/score-series/calendar-14-trace.svg)

## 2. Read `load-ordinals.c`

Save these supporting files in the same folder. [civil-day.h](../../../labs/native/score-series/civil-day.h) and [civil-day.c](../../../labs/native/score-series/civil-day.c) · [parse-day.h](../../../labs/native/score-series/parse-day.h) and [parse-day.c](../../../labs/native/score-series/parse-day.c) · [ordinal-row.h](../../../labs/native/score-series/ordinal-row.h) and [ordinal-row.c](../../../labs/native/score-series/ordinal-row.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [day-file.h](../../../labs/native/score-series/day-file.h) and [day-file.c](../../../labs/native/score-series/day-file.c)

Input for this exercise · [calendar-checks.txt](../../../labs/native/score-series/calendar-checks.txt)

Save [load-ordinals.c](../../../labs/native/score-series/load-ordinals.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "day-file.h"
#include <stdio.h>

int main(void)
{
    struct day_list list;
    size_t bad;
    int status = read_days("calendar-checks.txt", &list, &bad);
    if (status)
        return status;
    printf("Rows: %zu\n", list.count);
    for (size_t i = 0; i < list.count; ++i)
        show_row(&list.rows[i]);
    return 0;
}
```

`read_days` reads one complete line, checks both fields and adds the row to a temporary list. After a successful read and close it gives that list to the caller. The display loop visits only the occupied positions.

### Using `bounded.c`

This reader consumes a complete line, even when it has too many characters. Check the reply before using the string.

### How `day-file.c` works

The file reader builds a temporary list. Look for the last assignment, after the file has been closed and every row has been checked.

<details markdown="1">
<summary>Read day-file.h</summary>

```c
#ifndef BTB_DAY_FILE_H
#define BTB_DAY_FILE_H
#include "ordinal-row.h"

/* Status 0 means success, 1 means invalid data, 2 means an I/O error.
   A zero bad row means there was no specific physical row to report. */
int read_days(const char *path, struct day_list *out, size_t *bad);
#endif
```

</details>

<details markdown="1">
<summary>Read day-file.c</summary>

```c
#include "day-file.h"
#include "bounded.h"

int read_days(const char *path, struct day_list *out, size_t *bad)
{
    *bad = 0;
    FILE *in = fopen(path, "rb");
    if (!in)
        return 2;
    struct day_list draft = {0};
    char text[32];
    int status = 0;
    for (;;) {
        enum line_state state = read_line(in, text, sizeof text);
        if (state == LINE_END)
            break;
        if (state == LINE_ERROR) {
            status = 2;
            break;
        }
        struct day_row row;
        if (state != LINE_OK || !parse_row(text, &row) || !add_row(&draft, row)) {
            *bad = draft.count + 1;
            status = 1;
            break;
        }
    }
    if (fclose(in))
        return 2;
    if (!status && !draft.count)
        return 1;
    if (!status)
        *out = draft;
    return status;
}
```

</details>

## 3. Build and check the result

Choose one terminal in the folder containing `load-ordinals.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra load-ordinals.c civil-day.c parse-day.c ordinal-row.c bounded.c day-file.c -o load-ordinals.exe
.\load-ordinals.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra load-ordinals.c civil-day.c parse-day.c ordinal-row.c bounded.c day-file.c -o load-ordinals
./load-ordinals
echo $?
```

**Expected result**

![Compare the order after reading. 2024-07-04  186](../../../assets/illustrations/c-workshop/score-series/calendar-14-result.svg)

The four dates appear in the same order as in the file. The first is 4 July and the last is 19 April.

**Try it yourself.** Swap the first and last lines in a separate copy. Change the filename in the call and run the program again. The count should still be four. If nothing prints, check the exit status and the folder containing the file.

[Practice guide](../../../simple-steps/print-a-visit.md) · [File and compiler reference](../../../wiki/photo-dates.md)

[Previous](13-one-note-per-print.md) · [Episode 414](../../../videos/scripts/meet-umicom/414-read-the-insert.md) · [Next](15-refuse-the-copy.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Read the checked rows of a text file and display the dates in file order.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
