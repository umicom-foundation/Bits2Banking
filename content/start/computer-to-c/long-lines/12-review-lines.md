<!--
Umicom Bits2Banking
File: content/start/computer-to-c/long-lines/12-review-lines.md

PURPOSE:
Report all changed or unpaired lines and optionally check for a final line ending.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Report every changed line from the terminal

**How can I tell a difference from an incomplete comparison?**

## 1. Choose the two files

Keep the reference first. Enter `wide-revision.txt` as the second filename. In the report look for one line per changed pair, followed by a total. Use `wide-short.txt` later to check a missing line.

![Choose one result per position. Text agrees            check endings if requested](../../../assets/illustrations/c-workshop/score-series/wide-text-12-trace.svg)

## 2. Read `title-report.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [outline-pair.h](../../../labs/native/score-series/outline-pair.h) and [outline-pair.c](../../../labs/native/score-series/outline-pair.c) · [course-line.h](../../../labs/native/score-series/course-line.h) and [course-line.c](../../../labs/native/score-series/course-line.c) · [course-duo.h](../../../labs/native/score-series/course-duo.h) and [course-duo.c](../../../labs/native/score-series/course-duo.c) · [outline-column.h](../../../labs/native/score-series/outline-column.h) and [outline-column.c](../../../labs/native/score-series/outline-column.c)

Input for this exercise · [wide-reference.txt](../../../labs/native/score-series/wide-reference.txt) · [wide-revision.txt](../../../labs/native/score-series/wide-revision.txt) · [wide-short.txt](../../../labs/native/score-series/wide-short.txt)

Save [title-report.c](../../../labs/native/score-series/title-report.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "course-duo.h"
#include "outline-pair.h"
#include "outline-column.h"
#include <stdint.h>
#include <string.h>

static int report(const struct course_duo *pair, size_t n, int endings)
{
    if (pair->a == COURSE_END || pair->b == COURSE_END) {
        printf("Line %zu  %s only\n", n, pair->a == COURSE_END ? "Right" : "Left");
        return 1;
    }
    size_t col = changed_column(pair->first.text, pair->second.text);
    if (col) {
        printf("Line %zu  Column %zu\n", n, col);
        return 1;
    }
    if (endings && pair->first.ended != pair->second.ended) {
        printf("Line %zu  Ending differs\n", n);
        return 1;
    }
    return 0;
}

int main(int argc, char **argv)
{
    if ((argc != 3 && argc != 4) || (argc == 4 && strcmp(argv[3], "--endings"))) {
        fputs("Supply two filenames and optionally --endings\n", stderr);
        return 2;
    }
    struct streams files;
    if (!open_pair(&files, argv[1], argv[2]))
        return 2;
    struct course_duo pair = {0};
    size_t n = 0, changes = 0;
    int state;
    while ((state = read_duo(files.left, files.right, &pair)) > 0) {
        if (n == SIZE_MAX) {
            state = -1;
            break;
        }
        ++n;
        changes += report(&pair, n, argc == 4);
    }
    free_duo(&pair);
    if (!close_pair(&files) || state < 0) {
        fputs("Comparison incomplete\n", stderr);
        return 2;
    }
    printf("Changed lines %zu\n", changes);
    return changes ? 1 : 0;
}
```

The program checks unpaired lines first, then text and finally the optional ending flag. Returning after the first reason keeps one count per line. Status 0 means agreement, 1 means a completed comparison found differences and 2 means the comparison could not finish. A read failure, rejected line, memory failure or close error invalidates a partial count.

## 3. Build and check the result

Choose one terminal in the folder containing `title-report.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

For this pair of files, expect status 1. Read the status separately from the changed line count.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra title-report.c bounded.c outline-pair.c course-line.c course-duo.c outline-column.c -o title-report.exe
.\title-report.exe wide-reference.txt wide-revision.txt
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra title-report.c bounded.c outline-pair.c course-line.c course-duo.c outline-column.c -o title-report
./title-report wide-reference.txt wide-revision.txt
echo $?
```

**Expected result**

![Read the total before the status. Exit status    1](../../../assets/illustrations/c-workshop/score-series/wide-text-12-result.svg)

Expect two changed lines and status 1. If the program reports an incomplete comparison, treat any earlier output as partial. Check the filenames, input format and 4,095-byte limit.

**Try it yourself.** Use the shorter file as the second input and look for `Line 4  Left only`. Then use the reference twice. Add `--endings` after both filenames to check for a missing final newline too. The full guide gives the commands and expected results.

[Practice guide](../../../simple-steps/check-a-long-proof.md) · [File and compiler reference](../../../wiki/long-lines.md)

[Previous](11-all-corrections.md) · [Episode 528](../../../videos/scripts/meet-umicom/528-review-lines.md) · [Next](../line-tests/index.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Report every affected line, its first different column and the outcome of the comparison.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Run a complete comparison from the terminal

You now have enough information to give the printer a short list. You can change the filenames on the command line. Leave the C source alone when the next proof arrives.

## 1. Put the approved list first

The terminal gives the program its own name followed by two filenames. The word original in the report refers to the first file. A column on an extra line starts at 1. A status of 2 means the comparison or the report could not be completed. Treat any partial list as unfinished.

![The approved list is first and the new proof second.](../../../assets/illustrations/office-video/proofs-review-lines-desk.png)

## 2. Save `review-lines.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "line-review.h"
#include <stdint.h>

static void diagnose(const char *name, int c)
{
    if (c == CELL_INVALID || c == CELL_ERROR)
        fprintf(stderr, "%s  %s\n", name,
                c == CELL_INVALID ? "Unsupported input" : "Read error");
}

static int compare(FILE *left, FILE *right, char **names)
{
    struct Reader a = {left, 0}, b = {right, 0};
    size_t line = 0, changed = 0;
    for (;;) {
        struct Difference d;
        enum Review r = inspect_lines(&a, &b, &d);
        if (r == REVIEW_END) break;
        if (line == SIZE_MAX || r == REVIEW_LIMIT) {
            fputs("Position too large\n", stderr);
            return 2;
        }
        ++line;
        if (r == REVIEW_FAILURE) {
            fprintf(stderr, "Stopped on line %zu  Column %zu\n",
                    line, d.column);
            diagnose(names[1], d.left);
            diagnose(names[2], d.right);
            return 2;
        }
        if (r == REVIEW_EQUAL) continue;
        ++changed;
        if (printf("Line %zu  Column %zu  %s\n",
                   line, d.column, review_label(r)) < 0) return 2;
    }
    if (printf("Checked %zu  Review %zu\n", line, changed) < 0) return 2;
    return changed ? 1 : 0;
}

int main(int argc, char **argv)
{
    if (argc != 3) {
        fputs("Usage: review-lines original copy\n", stderr);
        return 2;
    }
    FILE *a = fopen(argv[1], "rb");
    if (!a) {
        perror(argv[1]);
        return 2;
    }
    FILE *b = fopen(argv[2], "rb");
    int result = 2;
    if (b) {
        result = compare(a, b, argv);
        if (fclose(b)) result = 2;
    } else {
        perror(argv[2]);
    }
    if (fclose(a)) result = 2;
    if (fflush(stdout)) result = 2;
    if (result == 2) fputs("Report incomplete\n", stderr);
    return result;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra review-lines.c line-review.c line-cells.c -o review-lines.exe
.\review-lines.exe long-entrance.txt night-proof.txt
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra review-lines.c line-review.c line-cells.c -o review-lines
./review-lines long-entrance.txt night-proof.txt
```

## 4. Check the result

Compare your terminal with this example.

```text
Line 2  Column 17  Text differs
Line 4  Column 8  Text differs
Line 6  Column 1  Copy only
Checked 6  Review 3
```

Read the status immediately after running the program. Type `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. Expect 1 for this proof. Zero means no differences under the rules you chose. A problem opening, reading, closing or writing can give 2. The two input files are opened for reading only.

![Three lines need review, including the extra sixth line.](../../../assets/illustrations/office-video/proofs-review-lines-result.png)

## 5. Try one change

Reverse the two filenames. Line 6 should now read `Original only`. Follow the [proofreading exercise](../../../simple-steps/check-a-long-proof.md) to check your report against another copy.

[Previous](11-all-corrections.md) · [Next](../../../simple-steps/check-a-long-proof.md) · [Course contents](index.md) · [Office conversation 528](../../../videos/scripts/meet-umicom/528-review-lines.md)

[Next · Test a change you made on purpose](../line-tests/01-expected-change.md)

-->
