<!--
Umicom Bits2Banking
File: content/start/computer-to-c/long-lines/12-review-lines.md

PURPOSE:
Report every affected line, its first different column and the outcome of the comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
