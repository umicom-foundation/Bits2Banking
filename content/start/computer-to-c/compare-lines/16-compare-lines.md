<!--
Umicom Bits2Banking
File: content/start/computer-to-c/compare-lines/16-compare-lines.md

PURPOSE:
Compare two named course files and distinguish disagreement from a read failure.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare two files from the terminal

**Can I change the input files without compiling again?**

## 1. Choose two paths

Start with `loop-outline.txt` and `loop-short-title.txt` in that order. Write down the first line number and byte column where the strings differ. Include the spaces and the full stop after the lesson number.

![Predict the first difference. Line 2    42. The for\[end\]](../../../assets/illustrations/c-workshop/score-series/text-rows-16-trace.svg)

## 2. Read `outline-compare-text.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [outline-pair.h](../../../labs/native/score-series/outline-pair.h) and [outline-pair.c](../../../labs/native/score-series/outline-pair.c) · [outline-column.h](../../../labs/native/score-series/outline-column.h) and [outline-column.c](../../../labs/native/score-series/outline-column.c)

Input for this exercise · [loop-outline.txt](../../../labs/native/score-series/loop-outline.txt) · [loop-short-title.txt](../../../labs/native/score-series/loop-short-title.txt) · [loop-swapped.txt](../../../labs/native/score-series/loop-swapped.txt) · [loop-gap.txt](../../../labs/native/score-series/loop-gap.txt) · [loop-cut.txt](../../../labs/native/score-series/loop-cut.txt)

Save [outline-compare-text.c](../../../labs/native/score-series/outline-compare-text.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "outline-pair.h"
#include "outline-column.h"

static int problem(enum line_state state, const char *name, size_t n)
{
    if (state != LINE_BAD && state != LINE_ERROR)
        return 0;
    const char *reason = state == LINE_BAD ? "Invalid or long line" : "Read error";
    fprintf(stderr, "%s line %zu: %s\n", name, n, reason);
    return 1;
}

static int compare(struct streams *files, const char *left, const char *right)
{
    struct line_pair row;
    for (size_t n = 1; ; ++n) {
        next_pair(files, &row);
        if (problem(row.a, left, n) || problem(row.b, right, n))
            return 2;
        if (row.a == LINE_END && row.b == LINE_END) {
            printf("Same text in %zu lines\n", n - 1);
            return 0;
        }
        if (row.a == LINE_END || row.b == LINE_END) {
            printf("%s ended before line %zu\n", row.a == LINE_END ? left : right, n);
            return 1;
        }
        size_t col = changed_column(row.left, row.right);
        if (col) {
            printf("Line %zu  Column %zu\n", n, col);
            printf("Left  [%s]\nRight [%s]\n", row.left, row.right);
            return 1;
        }
    }
}

int main(int argc, char **argv)
{
    if (argc != 3) {
        fputs("Supply two filenames\n", stderr);
        return 2;
    }
    struct streams files;
    if (!open_pair(&files, argv[1], argv[2]))
        return 2;
    int status = compare(&files, argv[1], argv[2]);
    if (!close_pair(&files)) {
        fputs("Could not close the inputs\n", stderr);
        return 2;
    }
    return status;
}
```

The first filename is `argv[1]` and the second is `argv[2]`. The program checks for a read problem on either side before comparing text. It returns 0 for equal lines throughout, 1 for the first difference and 2 for a usage or file problem. Lines can hold up to 63 text bytes. The reader accepts LF and CRLF endings and a final line without a newline. This comparison therefore cannot establish byte-for-byte identity.

## 3. Build and check the result

Choose one terminal in the folder containing `outline-compare-text.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

Expect status 1 when the text differs. Read the status immediately after the run.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra outline-compare-text.c bounded.c outline-pair.c outline-column.c -o outline-compare-text.exe
.\outline-compare-text.exe loop-outline.txt loop-short-title.txt
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra outline-compare-text.c bounded.c outline-pair.c outline-column.c -o outline-compare-text
./outline-compare-text loop-outline.txt loop-short-title.txt
echo $?
```

**Expected result**

![Read the line, column and status. Exit status    1](../../../assets/illustrations/c-workshop/score-series/text-rows-16-result.svg)

Status 1 is expected for this pair. If you get 2, read the diagnostic and check the folder, the two names and the length of the input.

**Try it yourself.** Keep the executable and use the original file twice. Expect four matching lines and status 0. Next give just one filename. Check the message on the error stream and status 2. Use the practice guide to try the other supplied files.

[Practice guide](../../../simple-steps/compare-two-copies.md) · [File and compiler reference](../../../wiki/compare-lines.md)

[Previous](15-which-input.md) · [Episode 516](../../../videos/scripts/meet-umicom/516-compare-lines.md) · [Next](../long-lines/index.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Report the first difference and distinguish it from a failed comparison.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Compare two named files from the terminal

The next two files could arrive tomorrow. Give the program both names when you run it. You can use the same command again with another pair of files.

## 1. Read the command from left to right

The first word starts the program. The next two words are the filenames. The shell passes them to `main` in `argv`. Count the program name as well. We expect `argc` to be 3. Put double quotes round any filename containing spaces.

![The two filenames follow the program name on the command line.](../../../assets/illustrations/office-video/line-compare-lines-desk.png)

## 2. Save `compare-lines.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "paired-lines.h"
#include <stdio.h>

static void issue(const char *file, size_t line, enum RowResult r)
{
    if (r == ROW_ERROR || r == ROW_INVALID)
        fprintf(stderr, "%s  Line %zu  %s\n", file, line,
                r == ROW_ERROR ? "Read error" : "Check length or characters");
}

int main(int argc, char **argv)
{
    if (argc != 3) {
        fputs("Give an original filename and a copy filename\n", stderr);
        return 2;
    }
    struct LineFiles files;
    if (!open_lines(&files, argv[1], argv[2])) return 2;

    int result = 0;
    for (size_t line = 1; ; ++line) {
        struct LinePair pair;
        enum PairState state = next_lines(&files, &pair);
        if (state == PAIR_END) break;
        if (state == PAIR_PROBLEM) {
            issue(argv[1], line, pair.left);
            issue(argv[2], line, pair.right);
            result = 2;
            break;
        }
        if (state == PAIR_SAME) continue;

        result = 1;
        if (state == PAIR_CHANGED) {
            const char *a = pair.original.text;
            const char *b = pair.copy.text;
            printf("Line %zu  Column %zu\n", line, changed_column(a, b));
            printf("%s  [%s]\n%s  [%s]\n", argv[1], a, argv[2], b);
        } else {
            int left = state == ORIGINAL_ONLY;
            printf("Line %zu  Only in %s  [%s]\n", line,
                   left ? argv[1] : argv[2],
                   left ? pair.original.text : pair.copy.text);
        }
        break;
    }
    if (!close_lines(&files)) return 2;
    if (result == 0) puts("Same lines");
    return result;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra compare-lines.c paired-lines.c row.c -o compare-lines.exe
.\compare-lines.exe approved-prints.csv short-lobby.csv
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra compare-lines.c paired-lines.c row.c -o compare-lines
./compare-lines approved-prints.csv short-lobby.csv
```

## 4. Check the result

Compare your terminal with this example.

```text
Line 4  Column 8
approved-prints.csv  [44,Lift lobby]
short-lobby.csv  [44,Lift]
```

The first difference is the space after Lift. Check the exit status immediately with `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. We chose 0 for equal lines, 1 for a difference and 2 for a problem completing this request. A difference stops this search, so it cannot tell you whether later lines are readable.

![Column eight has a space in the approved copy and the other line ends there.](../../../assets/illustrations/office-video/line-compare-lines-result.png)

## 5. Try one change

Replace the second name with `approved-prints.csv`. Expect `Same lines` and status 0. Then use `long-entrance.txt`. Which filename and status do you expect? Follow the [desk exercise](../../../simple-steps/compare-two-copies.md) for more cases.

[Previous](15-which-input.md) · [Next](../../../simple-steps/compare-two-copies.md) · [Course contents](index.md) · [Office conversation 516](../../../videos/scripts/meet-umicom/516-compare-lines.md)

[Next · Find a change after column sixteen](../long-lines/01-beyond-sixteen.md)

-->
