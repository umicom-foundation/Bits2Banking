<!--
Umicom Bits2Banking
File: content/start/computer-to-c/compare-lines/16-compare-lines.md

PURPOSE:
Report the first difference and distinguish it from a failed comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
