<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/18-read-five.md

PURPOSE:
Count records loaded from the five-score file separately from its header.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read five scores from a CSV file

Save `five.csv` beside your source files and open it in a plain text editor. Count the lines. The first names the columns. The next five hold numbers.

## 1. Read the header separately

The loader expects `position,score` on the first line. It reads each subsequent line into a 32-byte buffer, checks both decimal fields and adds a result to the draft. It rejects duplicate positions and files with no data rows.

![Separate the header. Line 6       5,0](../../../assets/illustrations/c-workshop/score-series/grow-18-trace.svg)

## 2. Read `read-five.c`

Save these supporting files in the same folder. [score-pair.h](../../../labs/native/score-series/score-pair.h) and [score-pair.c](../../../labs/native/score-series/score-pair.c) · [result-list.h](../../../labs/native/score-series/result-list.h) and [result-list.c](../../../labs/native/score-series/result-list.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [list-file.h](../../../labs/native/score-series/list-file.h) and [list-file.c](../../../labs/native/score-series/list-file.c)

Input for this exercise · [five.csv](../../../labs/native/score-series/five.csv)

Save [read-five.c](../../../labs/native/score-series/read-five.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "list-file.h"
#include <stdio.h>

int main(void)
{
    struct list list = {0};
    int status = load_results("five.csv", &list);
    if (status)
        return status;
    printf("Rows: %zu\n", list.count);
    struct result last = list.rows[list.count - 1];
    printf("Last: %d,%d\n", last.position, last.score);
    release(&list);
    return 0;
}
```

The earlier three-score reader required exactly three records. This one accepts 1 through 99. Its deliberately small format allows two unquoted decimal fields and a comma, without spaces. A row can use at most 31 bytes before its line ending.

### How `list-file.c` works

Read into a separate list first. On output, check the close operation and reopen the new file to compare each saved field.

#### list-file.h

```c
#ifndef BTB_LIST_FILE_H
#define BTB_LIST_FILE_H
#include "result-list.h"

/* Use an initialised destination. Return zero for success, one for
   rejected input or disagreement, two for a file or storage error. */
int load_results(const char *path, struct list *out);
int save_results(const char *path, const struct list *list);
int same_results(const struct list *a, const struct list *b);
#endif
```

#### list-file.c

```c
#include "list-file.h"
#include "bounded.h"
#include <string.h>

int load_results(const char *path, struct list *out)
{
    FILE *in = fopen(path, "rb");
    if (!in)
        return 2;
    struct list draft = {0};
    char line[32];
    enum line_state state = read_line(in, line, sizeof line);
    int status = state != LINE_OK || strcmp(line, "position,score") != 0;
    while (!status && (state = read_line(in, line, sizeof line)) == LINE_OK) {
        struct result row;
        if (!read_pair(line, &row)) {
            status = 1;
            break;
        }
        enum outcome result = insert(&draft, draft.count, row);
        if (result != ADDED)
            status = result == NO_ROOM ? 2 : 1;
    }
    if (fclose(in) != 0 || state == LINE_ERROR)
        status = 2;
    if (!status && (state != LINE_END || draft.count == 0))
        status = 1;
    if (status) {
        release(&draft);
        return status;
    }
    /* The draft now owns a complete replacement. Only this branch
       can release the caller's previous records. */
    release(out);
    *out = draft;
    return 0;
}

int same_results(const struct list *a, const struct list *b)
{
    if (a->count != b->count)
        return 0;
    for (size_t i = 0; i < a->count; ++i)
        if (a->rows[i].position != b->rows[i].position ||
            a->rows[i].score != b->rows[i].score)
            return 0;
    return 1;
}

int save_results(const char *path, const struct list *list)
{
    if (!list->count)
        return 1;
    FILE *out = fopen(path, "wbx");
    if (!out)
        return 2;
    int ok = fputs("position,score\r\n", out) != EOF;
    for (size_t i = 0; ok && i < list->count; ++i)
        ok = fprintf(out, "%d,%d\r\n", list->rows[i].position,
                     list->rows[i].score) >= 0;
    if (fclose(out) != 0 || !ok)
        return 2;
    struct list check = {0};
    int status = load_results(path, &check);
    if (!status && !same_results(list, &check))
        status = 1;
    release(&check);
    return status;
}
```

## 3. Build and check the result

Choose one terminal in the folder containing `read-five.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra read-five.c score-pair.c result-list.c bounded.c list-file.c -o read-five.exe
.\read-five.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra read-five.c score-pair.c result-list.c bounded.c list-file.c -o read-five
./read-five
echo $?
```

![Read the last record. Last: 5,0](../../../assets/illustrations/c-workshop/score-series/grow-18-result.svg)

Check the final result against `5,0`. Change only the header to `score,position` in a practice copy. Expect status 1. If opening the original returns 2, check that the terminal is in the folder containing `five.csv`.

[Practice guide](../../../simple-steps/check-the-growing-guide.md) · [File and compiler reference](../../../wiki/growing-album.md)

[Previous](17-ask-photo.md) · [Episode 218](../../../videos/scripts/meet-umicom/218-read-five.md) · [Next](19-keep-open.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Load a five-row file into a new album and distinguish a data row from its file line number.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Open a CSV file with five pictures

We can fit five records into memory. Can the next person open a file with all five tomorrow? The older reader expects a four-place sheet. Our new reader starts with an empty album and adds each row as it arrives.

## 1. Number the lines including the heading

Prepare [the album reader and sample files](00-files.md#album-fileh). Open `five-views.csv` in your editor. The heading is line 1. The ramp is line 5. The lift is line 6, even though it’s the fifth picture.

![The file has six lines including one heading and five records.](../../../assets/illustrations/office-video/album-read-five-desk.png)

## 2. Save `read-five.c`

Use the [practice folder and support files](00-files.md). Use [the album reader and writer](00-files.md#album-fileh) as well.

```c
#include "album-file.h"
#include <stdio.h>

int main(int argc, char *argv[])
{
    if (argc != 2) {
        puts("Supply one CSV file");
        return 1;
    }
    struct Album book = {0};
    size_t line;
    enum AlbumRead status = load_album(argv[1], &book, &line);
    if (status != READ_OK) {
        if (line) printf("Line %zu: ", line);
        puts(album_message(status));
        return 1;
    }
    printf("%zu pictures\n", book.count);
    for (size_t i = 0; i < book.count; ++i)
        printf("Line %zu  %s\n", i + 2, book.items[i].title);
    release_album(&book);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra read-five.c album-file.c album.c csv-picture.c record.c -o read-five.exe
.\read-five.exe five-views.csv
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra read-five.c album-file.c album.c csv-picture.c record.c -o read-five
./read-five five-views.csv
```

## 4. Check the result

Compare your terminal with this example.

```text
5 pictures
Line 2  West door
Line 3  Loading bay
Line 4  East entry
Line 5  Side ramp
Line 6  Lift
```

The heading is checked once. Each valid row is added to a temporary album. The record at index zero came from line 2, so the program adds two to the index. This calculation works because we accept one physical line per record and no blank rows.

![The new reader prints the lift on line six.](../../../assets/illustrations/office-video/album-read-five-result.png)

## 5. Try one change

Use `walk.csv` instead. Expect four pictures and Lift on line 5. Now use `repeat-last.csv`. Expect `Line 6: Repeated number` and a return value of 1. The earlier appearance of number 12 is on line 2.

[Previous](17-ask-photo.md) · [Next](19-keep-open.md) · [Course contents](index.md) · [Office conversation 218](../../../videos/scripts/meet-umicom/218-read-five.md)

-->
