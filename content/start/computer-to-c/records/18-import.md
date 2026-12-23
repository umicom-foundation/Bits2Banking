<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/18-import.md

PURPOSE:
Average three scores only after the complete file has been accepted.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a complete file before calculating the mean

The original program used three values. A file can contain fewer rows, repeated positions or an extra line after three correct ones. Verify the input before using the same calculation.

## 1. Check the rule for a complete set

The reader requires exactly one record for each position from 1 to 3. It reads through the end, closes the file and only then gives the caller the new table. Look at `load_scores` in `dataset.c`.

![Trace the three accepted scores. 3             33        178](../../../assets/illustrations/c-workshop/score-series/record-18-trace.svg)

## 2. Read `mean-file.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [results.h](../../../labs/native/score-series/results.h) and [results.c](../../../labs/native/score-series/results.c) · [dataset.h](../../../labs/native/score-series/dataset.h) and [dataset.c](../../../labs/native/score-series/dataset.c)

Input for this exercise · [scores.txt](../../../labs/native/score-series/scores.txt) · [invalid.txt](../../../labs/native/score-series/invalid.txt) · [repeated.txt](../../../labs/native/score-series/repeated.txt)

Save [mean-file.c](../../../labs/native/score-series/mean-file.c) in the [practice folder](index.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include "dataset.h"

int main(int argc, char **argv)
{
    if (argc != 2) {
        fputs("Supply one file name\n", stderr);
        return 2;
    }
    struct table t = {0};
    int status = load_scores(argv[1], &t);
    if (status != 0) {
        puts(status == 1 ? "Invalid records" : "File error");
        return status;
    }
    int total = 0;
    for (int i = 0; i < t.count; ++i)
        total += t.rows[i].score;
    printf("Total: %d\nMean: %.2f\n", total, total / 3.0);
    return 0;
}
```

Each score fits the range 0 to 100, so the total cannot exceed 300. Dividing by `3.0` keeps the fractional part. The format `%.2f` shows the answer rounded to two decimal places.

### How `dataset.c` works

The file reader builds a temporary table. It returns an error before writing to the destination if any line is invalid.

#### dataset.h

```c
#ifndef SCORE_DATASET_H
#define SCORE_DATASET_H

#include "results.h"

/* Return 0 on success, 1 for invalid data and 2 for a file error.
   Leave the caller's table unchanged on either failure. */
int load_scores(const char *path, struct table *out);

#endif
```

#### dataset.c

```c
#include "dataset.h"
#include "bounded.h"

int load_scores(const char *path, struct table *out)
{
    FILE *in = fopen(path, "rb");
    if (!in)
        return 2;
    struct table candidate = {0};
    enum line_state state;
    char text[7];
    int bad = 0;
    while ((state = read_line(in, text, sizeof text)) > LINE_END) {
        struct result row;
        if (state != LINE_OK || !accept(text, &row) ||
            !append(&candidate, row))
            bad = 1;
    }
    if (fclose(in) != 0 || state == LINE_ERROR)
        return 2;
    if (bad || candidate.count != POSITIONS)
        return 1;
    *out = candidate;
    return 0;
}
```

## 3. Build and check the result

Choose one terminal in the folder containing `mean-file.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra mean-file.c bounded.c results.c dataset.c -o mean-file.exe
.\mean-file.exe scores.txt
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra mean-file.c bounded.c results.c dataset.c -o mean-file
./mean-file scores.txt
echo $?
```

![Calculate after validation. Mean: 59.33](../../../assets/illustrations/c-workshop/score-series/record-18-result.svg)

Run again with `invalid.txt` and `repeated.txt` in place of `scores.txt`. Both should report `Invalid records` and status 1. A missing file gives `File error` and status 2. Neither case should print a mean.

[Practice guide](../../../simple-steps/check-record-limits.md) · [File and compiler reference](../../../wiki/picture-records.md)

[Previous](17-batch.md) · [Episode 138](../../../videos/scripts/meet-umicom/138-check-a-file.md) · [Next](19-boundaries.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Combine input, field checks, duplicate detection and a final close check.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Load a complete picture sheet

The working display holds one picture called Studio. You have a replacement file, but you don’t know how many entries it contains. For this exercise a sheet needs one to four valid pictures with different IDs.

![Read, collect and finish checks precede the single assignment.](../../../assets/illustrations/office-video/load-decision.png)

## 1. Define the sheet

Keep the [field parser](06-commit.md), [row reader](12-reader.md) and their headers in the practice folder. Save `sheet.h`. The array reserves four places. The count tells us how many are in use.

```c
#ifndef BTB_PICTURE_SHEET_H
#define BTB_PICTURE_SHEET_H

#include "record.h"
#include <stddef.h>

enum { PLACES = 4 };
struct Sheet {
    struct Picture items[PLACES];
    size_t count;
};

/* Matches are borrowed from the caller and last until the sheet changes. */
const struct Picture *find_id(const struct Sheet *sheet, int id);

/* A complete nonempty load returns 0. Bad data returns 1, file trouble 2.
   A failure always leaves the caller's existing sheet unchanged. */
int load_sheet(const char *path, struct Sheet *out);

#endif
```

## 2. Check the file before copying

Save `sheet.c`. Follow the functions in order. `find_id` searches only occupied places. `read_sheet` stops at the first problem, so the number of accepted rows plus one is also the next line number here. `load_sheet` opens and closes the file.

```c
#include "sheet.h"
#include "row.h"

const struct Picture *find_id(const struct Sheet *sheet, int id)
{
    for (size_t i = 0; i < sheet->count; ++i) {
        if (sheet->items[i].id == id) {
            return &sheet->items[i];
        }
    }
    return NULL;
}

static int read_sheet(FILE *in, struct Sheet *next)
{
    for (;;) {
        struct Row row;
        enum RowResult state = read_row(in, &row);
        size_t line = next->count + 1;
        if (state == ROW_ERROR) {
            return 2;
        }
        if (state == ROW_END) {
            if (next->count == 0) {
                puts("Empty sheet");
                return 1;
            }
            return 0;
        }
        if (state == ROW_INVALID) {
            printf("Line %zu: Check bytes or length\n", line);
            return 1;
        }
        struct Picture photo;
        enum Field field = parse_record(row.text, &photo);
        if (field != VALID) {
            printf("Line %zu: %s\n", line, field_message(field));
            return 1;
        }
        if (find_id(next, photo.id) != NULL) {
            printf("Line %zu: Duplicate ID %d\n", line, photo.id);
            return 1;
        }
        if (next->count == PLACES) {
            printf("Line %zu: Sheet full\n", line);
            return 1;
        }
        next->items[next->count++] = photo;
    }
}

int load_sheet(const char *path, struct Sheet *out)
{
    FILE *in = fopen(path, "rb");
    if (in == NULL) {
        printf("Cannot open %s\n", path);
        return 2;
    }
    struct Sheet next = {0};
    int result = read_sheet(in, &next);
    if (fclose(in) != 0 || result == 2) {
        printf("Incomplete read: %s\n", path);
        return 2;
    }
    /* A complete read and a successful close precede the only publication. */
    if (result == 0) {
        *out = next;
    }
    return result;
}
```

The caller’s sheet changes in just one place. Even a failure while closing the stream leaves the previous picture on display.

## 3. Try a repeated ID

Save `import-sheet.c`. Make sure [repeated.txt and original.txt](index.md) are in this folder.

```c
#include "sheet.h"
#include <stdio.h>

int main(int argc, char *argv[])
{
    if (argc != 2) {
        puts("Supply one sheet name");
        return 2;
    }
    struct Sheet live = {{{42, "Studio"}}, 1};
    int result = load_sheet(argv[1], &live);
    printf("%s %zu\n", result == 0 ? "Loaded" : "Kept", live.count);
    for (size_t i = 0; i < live.count; ++i) {
        printf("%d: %s\n", live.items[i].id, live.items[i].title);
    }
    return result;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra import-sheet.c sheet.c row.c record.c -o import-sheet.exe
.\import-sheet.exe repeated.txt
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra import-sheet.c sheet.c row.c record.c -o import-sheet
./import-sheet repeated.txt
```

You should see `Line 3: Duplicate ID 5`, `Kept 1` and `42: Studio`. The result code is 1 for this deliberately invalid input.

## 4. Load the complete sheet

**PowerShell 7**

```powershell
.\import-sheet.exe original.txt
```

**Ubuntu Bash**

```bash
./import-sheet original.txt
```

![A repeated ID leaves Studio visible while the valid file loads three pictures.](../../../assets/illustrations/office-video/load-close.png)

Expect `Loaded 3` and the three original captions. Each run starts with Studio in memory. Neither command changes a file on disk. If you get `Cannot open`, check the file name and terminal folder. If you get `Empty sheet`, open the file and check that you saved the rows.

[Previous](17-batch.md) · [Next · How do we check both sides of a limit?](19-boundaries.md) · [Course contents](index.md)

[Read the office conversation for episode 138](../../../videos/scripts/meet-umicom/138-check-a-file.md) · [Compare the duplicate ID in five languages](27-compare-duplicates.md)

-->
