<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/38-csv-order.md

PURPOSE:
Report the first change in the sequence of original positions.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find the first change in row order

The previous program found equal records. This time we want to know whether the positions occur in the same order. Keep the same two input files.

## 1. Compare corresponding rows

Ignore the header when numbering the data rows. The first row contains position 1 in `scores.csv` and position 3 in `moved.csv`. That is already enough to answer the question.

![Compare row one with row one. 1              1               3](../../../assets/illustrations/c-workshop/score-series/record-38-trace.svg)

## 2. Read `by-order.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [results.h](../../../labs/native/score-series/results.h) and [results.c](../../../labs/native/score-series/results.c) · [columns.h](../../../labs/native/score-series/columns.h) and [columns.c](../../../labs/native/score-series/columns.c) · [csvfile.h](../../../labs/native/score-series/csvfile.h) and [csvfile.c](../../../labs/native/score-series/csvfile.c)

Input for this exercise · [scores.csv](../../../labs/native/score-series/scores.csv) · [moved.csv](../../../labs/native/score-series/moved.csv)

Save [by-order.c](../../../labs/native/score-series/by-order.c) in the [practice folder](index.md), or type the program below and use that filename.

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
        int first = a.rows[i].position;
        int second = b.rows[i].position;
        if (first != second) {
            printf("Data row %d: %d -> %d\n", i + 1, first, second);
            return 1;
        }
    }
    puts("Same position order");
    return 0;
}
```

Use the same index `i` in both arrays. Print `i + 1` so the first data row is labelled 1. Returning immediately reports the first disagreement. It does not count every move.

## 3. Build and check the result

Choose one terminal in the folder containing `by-order.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra by-order.c bounded.c results.c columns.c csvfile.c -o by-order.exe
.\by-order.exe scores.csv moved.csv
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra by-order.c bounded.c results.c columns.c csvfile.c -o by-order
./by-order scores.csv moved.csv
echo $?
```

![Report the first mismatch. Data row 1: 1 -\> 3](../../../assets/illustrations/c-workshop/score-series/record-38-result.svg)

Try `ties.csv` as the second file. The position order agrees even though a score differs. Compare this with the previous exercise. If you need both guarantees, check the positions and scores.

[Practice guide](../../../simple-steps/proof-an-export.md) · [File and compiler reference](../../../wiki/picture-records.md)

[Previous](37-csv-content.md) · [Episode 154](../../../videos/scripts/meet-umicom/154-cover-moved.md) · [Next](39-csv-bytes.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Find the first position where two otherwise equivalent picture lists differ.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check which photograph comes first

The page designer takes the first picture on the sheet for the cover. All three captions are correct. Why has the cover changed?

![Picture 12 has moved ahead of picture 5.](../../../assets/illustrations/office-video/cover-files.png)

## 1. Move a picture

Keep [exhibit.csv](33-csv-picture.md) and [captions.txt](37-csv-content.md). Save the following as `moved.csv`.

```text
id,title
12,"Door ""A"""
8,"East, door"
5,Bay 2
```

Try the [previous program](37-csv-content.md) first. Look for three matches.

**PowerShell 7**

```powershell
.\same-pictures.exe captions.txt moved.csv
```

**Ubuntu Bash**

```bash
./same-pictures captions.txt moved.csv
```

## 2. Compare corresponding positions

Save `first-move.c` with [the shared files](36-csv-load.md). Start at position zero in both arrays. Check that both still have a picture at the position before reading either number.

```c
#include "csv-sheet.h"

int main(int argc, char *argv[])
{
    if (argc != 3) {
        puts("Supply two CSV file names");
        return 2;
    }
    struct Sheet before, after;
    int result = load_csv_sheet(argv[1], &before);
    if (result == 0) {
        result = load_csv_sheet(argv[2], &after);
    }
    if (result != 0) {
        return result;
    }
    size_t i = 0;
    while (i < before.count && i < after.count) {
        int expected = before.items[i].id;
        int actual = after.items[i].id;
        if (expected != actual) {
            printf("Position %zu: expected %d, found %d\n", i + 1, expected, actual);
            return 1;
        }
        ++i;
    }
    if (before.count != after.count) {
        printf("One list ends before position %zu\n", i + 1);
        return 1;
    }
    puts("Same ID order");
    return 0;
}
```

## 3. Find the first difference

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra first-move.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o first-move.exe
.\first-move.exe exhibit.csv moved.csv
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra first-move.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o first-move
./first-move exhibit.csv moved.csv
```

![The pictures match, but the first position holds the wrong ID.](../../../assets/illustrations/office-video/cover-compare.png)

Expect `Position 1: expected 5, found 12` and a result code of 1. We add one to the array position for the designer. The heading is outside the list of pictures.

Compare `exhibit.csv` with itself. You should get `Same ID order`. Now try a copy with just a changed caption. The order check still passes. Run the content check too when both the text and the cover matter.

[Previous](37-csv-content.md) · [Next · How can we check the writer without trusting the reader?](39-csv-bytes.md) · [Course contents](index.md)

[Read the office conversation for episode 154](../../../videos/scripts/meet-umicom/154-cover-moved.md) · [Picture record reference](../../../wiki/picture-records.md)

-->
