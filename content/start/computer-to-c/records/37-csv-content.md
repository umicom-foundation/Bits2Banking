<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/37-csv-content.md

PURPOSE:
Compare two complete CSV tables by original position rather than row order.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare CSV records by position

In `moved.csv` the third position appears first. To check the saved scores, look up each original position in the other table. Ignore the order for this comparison.

## 1. Match each pair

Find the row for position 1 in the first table. Then find it in the second. Its score is 72 both times. Repeat for positions 2 and 3. Because both files passed the complete-table checks, each position occurs exactly once in each.

![Compare the values by key. 1              72            72](../../../assets/illustrations/c-workshop/score-series/record-37-trace.svg)

## 2. Read `by-position.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [results.h](../../../labs/native/score-series/results.h) and [results.c](../../../labs/native/score-series/results.c) · [columns.h](../../../labs/native/score-series/columns.h) and [columns.c](../../../labs/native/score-series/columns.c) · [csvfile.h](../../../labs/native/score-series/csvfile.h) and [csvfile.c](../../../labs/native/score-series/csvfile.c)

Input for this exercise · [scores.csv](../../../labs/native/score-series/scores.csv) · [moved.csv](../../../labs/native/score-series/moved.csv) · [ties.csv](../../../labs/native/score-series/ties.csv)

Save [by-position.c](../../../labs/native/score-series/by-position.c) in the [practice folder](index.md), or type the program below and use that filename.

```c
#include "csvfile.h"

int main(int argc, char **argv)
{
    struct table a, b;
    if (argc != 3 || load_csv(argv[1], &a) || load_csv(argv[2], &b)) {
        puts("Check both input files");
        return 2;
    }
    for (int i = 0; i < a.count; ++i) {
        int j = index_of(&b, a.rows[i].position);
        if (j < 0 || b.rows[j].score != a.rows[i].score) {
            puts("Different records");
            return 1;
        }
    }
    puts("Same records");
    return 0;
}
```

Each loop iteration calls `index_of` for the position from the first file. C checks `j < 0` before reading the matching score. If a score differs, the program stops with status 1.

## 3. Build and check the result

Choose one terminal in the folder containing `by-position.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra by-position.c bounded.c results.c columns.c csvfile.c -o by-position.exe
.\by-position.exe scores.csv moved.csv
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra by-position.c bounded.c results.c columns.c csvfile.c -o by-position
./by-position scores.csv moved.csv
echo $?
```

![Change only the second input. Different records](../../../assets/illustrations/c-workshop/score-series/record-37-result.svg)

Run once with `scores.csv` and `moved.csv`. Next replace the second filename with `ties.csv`. Both inputs are still complete. The last score has changed, so the second comparison should report a difference.

[Practice guide](../../../simple-steps/proof-an-export.md) · [File and compiler reference](../../../wiki/picture-records.md)

[Previous](36-csv-load.md) · [Episode 153](../../../videos/scripts/meet-umicom/153-different-files.md) · [Next](38-csv-order.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Match a plain picture sheet against a CSV file by number and exact title.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Compare the pictures in two file formats

The text editor shows three lines in one file and four in the other. One has more quotation marks too. Before declaring a mismatch, decide what you need to compare.

![The plain sheet and CSV file describe the same three photographs.](../../../assets/illustrations/office-video/content-files.png)

## 1. Write the plain version

Save `captions.txt` exactly as shown. The pair of quotation marks around A belongs to the title. The comma in East, door is ordinary text in this file.

```text
5: Bay 2
8: East, door
12: Door "A"
```

## 2. Read each version with its own reader

Use [exhibit.csv](33-csv-picture.md) as the second file. In `same-pictures.c` call `load_sheet` for the plain format and `load_csv_sheet` for the CSV format. The two readers both check for duplicate IDs before we compare the sheets.

```c
#include "csv-sheet.h"
#include <string.h>

static int same_pictures(const struct Sheet *plain, const struct Sheet *csv)
{
    if (plain->count != csv->count) {
        return 0;
    }
    for (size_t i = 0; i < plain->count; ++i) {
        const struct Picture *left = &plain->items[i];
        const struct Picture *right = find_id(csv, left->id);
        if (right == NULL || strcmp(left->title, right->title) != 0) {
            return 0;
        }
    }
    return 1;
}

int main(int argc, char *argv[])
{
    if (argc != 3) {
        puts("Supply a plain list followed by a CSV file");
        return 2;
    }
    struct Sheet plain, csv;
    int result = load_sheet(argv[1], &plain);
    if (result == 0) {
        result = load_csv_sheet(argv[2], &csv);
    }
    if (result != 0) {
        return result;
    }
    if (!same_pictures(&plain, &csv)) {
        puts("Different pictures or titles");
        return 1;
    }
    printf("Matched %zu pictures by ID and title\n", plain.count);
    return 0;
}
```

## 3. Match by number

Keep the [supporting files](36-csv-load.md) beside your program. The headings and separators have already done their job by the time `same_pictures` is called.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra same-pictures.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o same-pictures.exe
.\same-pictures.exe captions.txt exhibit.csv
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra same-pictures.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o same-pictures
./same-pictures captions.txt exhibit.csv
```

![Three matched IDs have identical titles.](../../../assets/illustrations/office-video/content-match.png)

Expect `Matched 3 pictures by ID and title`. Why check the counts first? If a fourth picture appeared only in the CSV file, looking up each original ID would still find all three.

Save a copy of the CSV file and change `Bay 2` to `Bay 3`. Try the copy. Expect `Different pictures or titles`. Now swap two whole picture lines in an unchanged copy. Should order affect this particular check?

[Previous](36-csv-load.md) · [Next · Why is the wrong picture on the cover?](38-csv-order.md) · [Course contents](index.md)

[Read the office conversation for episode 153](../../../videos/scripts/meet-umicom/153-different-files.md) · [Picture record reference](../../../wiki/picture-records.md)

-->
