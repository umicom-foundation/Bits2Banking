<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/19-read-back.md

PURPOSE:
Compare all fields in the saved file with the expected array.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare the saved rows in order

Open `scores.csv` and `moved.csv` side by side. They have the same records. The first row differs. This time the exercise asks for one particular order.

## 1. Check both fields at each index

The loader first verifies that the file is a complete table. The comparison then checks the row count, original position and score. A different first position is enough to return 0 from `same_order`.

![Check one index at a time. 0             1,72            3,33](../../../assets/illustrations/c-workshop/score-series/edit-19-trace.svg)

## 2. Read `read-saved.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [results.h](../../../labs/native/score-series/results.h) and [results.c](../../../labs/native/score-series/results.c) · [columns.h](../../../labs/native/score-series/columns.h) and [columns.c](../../../labs/native/score-series/columns.c) · [csvfile.h](../../../labs/native/score-series/csvfile.h) and [csvfile.c](../../../labs/native/score-series/csvfile.c) · [score-output.h](../../../labs/native/score-series/score-output.h) and [score-output.c](../../../labs/native/score-series/score-output.c)

Input for this exercise · [scores.csv](../../../labs/native/score-series/scores.csv) · [moved.csv](../../../labs/native/score-series/moved.csv)

Save [read-saved.c](../../../labs/native/score-series/read-saved.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "score-output.h"
#include "csvfile.h"

int main(int argc, char **argv)
{
    if (argc != 2)
        return 2;
    struct table expected = {3, {{1, 72}, {2, 73}, {3, 33}}};
    struct table actual;
    int status = load_csv(argv[1], &actual);
    if (status)
        return status;
    int match = same_order(&expected, &actual);
    printf("Same rows in order: %d\n", match);
    return !match;
}
```

Compare the function’s result with the return statement in `main`. A match produces 1 from the comparison. The logical negation `!match` converts that success to program status 0.

### How `score-output.c` works

Check the row count, original position and score. Report any write, close or readback problem before declaring the file complete.

#### score-output.h

```c
#ifndef SCORE_OUTPUT_H
#define SCORE_OUTPUT_H
#include "results.h"

int same_order(const struct table *a, const struct table *b);
int save_checked(const struct table *t, const char *path);
#endif
```

#### score-output.c

```c
#include "score-output.h"
#include "csvfile.h"

int same_order(const struct table *a, const struct table *b)
{
    if (a->count != b->count)
        return 0;
    for (int i = 0; i < a->count; ++i)
        if (a->rows[i].position != b->rows[i].position ||
            a->rows[i].score != b->rows[i].score)
            return 0;
    return 1;
}

int save_checked(const struct table *t, const char *path)
{
    /* Exclusive creation avoids replacing an earlier exercise.
       Leave any incomplete output for inspection on failure. */
    FILE *out = fopen(path, "wbx");
    if (!out)
        return 2;
    int ok = write_csv(t, out);
    if (fclose(out) != 0 || !ok)
        return 2;
    struct table saved;
    int status = load_csv(path, &saved);
    if (status)
        return status;
    return same_order(t, &saved) ? 0 : 1;
}
```

## 3. Build and check the result

Choose one terminal in the folder containing `read-saved.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra read-saved.c bounded.c results.c columns.c csvfile.c score-output.c -o read-saved.exe
.\read-saved.exe scores.csv
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra read-saved.c bounded.c results.c columns.c csvfile.c score-output.c -o read-saved
./read-saved scores.csv
echo $?
```

![Distinguish a mismatch from a read error. Same rows in order: 0](../../../assets/illustrations/c-workshop/score-series/edit-19-result.svg)

Try `moved.csv` instead of `scores.csv`. The program should print 0 and return 1. If you created `first-copy.csv` in the preceding exercise, pass that name as well. It should match. A file error returns 2.

[Practice guide](../../../simple-steps/review-a-caption.md) · [File and compiler reference](../../../wiki/caption-editor.md)

[Previous](18-new-copy.md) · [Episode 183](../../../videos/scripts/meet-umicom/183-read-back.md) · [Next](20-editor.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare the saved copy with the requested edition in display order.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check the file the printer will receive

All three names are correct but the wrong photograph is on the cover. An ID lookup can find each picture anywhere. For a print order the first row has a job of its own.

## 1. Identify the cover

Keep `print-one.csv` from the previous exercise. If you haven’t saved it, use `approved.csv` from the sample files. Open both `approved.csv` and `wrong-cover.csv` and look at the first picture. We’ll ask the program to compare the number and title at each position.

![Both sheets contain the same photos with a different first row.](../../../assets/illustrations/office-video/caption-read-back-desk.png)

## 2. Save `read-back.c`

Use the [practice folder and support files](00-files.md). The compile command names every C file for this example. Keep the matching header files in the same folder.

```c
#include "corrections.h"
#include "csv-sheet.h"

int main(int argc, char *argv[])
{
    struct Sheet expected, actual;
    if (argc != 2) {
        puts("Supply the copy to check");
        return 1;
    }
    if (load_csv_sheet("approved.csv", &expected) != 0 ||
        load_csv_sheet(argv[1], &actual) != 0) return 1;
    if (actual.count != expected.count) {
        puts("Different number of pictures");
        return 1;
    }
    for (size_t i = 0; i < expected.count; ++i) {
        const struct Picture *a = &expected.items[i];
        const struct Picture *b = &actual.items[i];
        if (!same_picture(a, b)) {
            printf("Position %zu: expected %d [%s], got %d [%s]\n",
                   i + 1, a->id, a->title, b->id, b->title);
            return 1;
        }
    }
    puts("Names and order agree");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra read-back.c corrections.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o read-back.exe
.\read-back.exe print-one.csv
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra read-back.c corrections.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o read-back
./read-back print-one.csv
```

## 4. Check the result

Compare your terminal with this example.

```text
Names and order agree
```

The count check comes before the loop so both sheets have an entry at each position we examine. The first array index is zero, but we report position one to the person holding the printout. The heading is outside that count.

![The first difference is between IDs 5 and 12.](../../../assets/illustrations/office-video/caption-read-back-result.png)

## 5. Try one change

Run with `wrong-cover.csv`. Expect `Position 1: expected 5 [Loading bay], got 12 [West door]`. Try `exhibit.csv`. This time the first number matches and the title differs. Comparing the decoded rows lets equivalent quoting pass.

[Previous](18-new-copy.md) · [Next](20-editor.md) · [Course contents](index.md) · [Office conversation 183](../../../videos/scripts/meet-umicom/183-read-back.md)

-->
