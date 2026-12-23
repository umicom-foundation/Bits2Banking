<!--
Umicom Bits2Banking
File: content/start/computer-to-c/compare-lines/10-paired-read-results.md

PURPOSE:
Classify two stream results before examining either buffer.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check both read results

**Why check for a read error before checking for the end?**

## 1. Reverse the files

This time the shorter file is on the left. Look at `describe`. Mark the return for a pair of successful reads and the return for `LINE_END` on the left with `LINE_OK` on the right.

![Decide what the pair means. Only left at end        Left ended](../../../assets/illustrations/c-workshop/score-series/text-rows-10-trace.svg)

## 2. Read `outline-states.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [outline-pair.h](../../../labs/native/score-series/outline-pair.h) and [outline-pair.c](../../../labs/native/score-series/outline-pair.c)

Input for this exercise · [loop-cut.txt](../../../labs/native/score-series/loop-cut.txt) · [loop-outline.txt](../../../labs/native/score-series/loop-outline.txt)

Save [outline-states.c](../../../labs/native/score-series/outline-states.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "outline-pair.h"

static const char *describe(enum line_state a, enum line_state b)
{
    if (a == LINE_ERROR || b == LINE_ERROR)
        return "Read error";
    if (a == LINE_BAD || b == LINE_BAD)
        return "Rejected line";
    if (a == LINE_END && b == LINE_END)
        return "Both ended";
    if (a == LINE_END)
        return "Left ended";
    if (b == LINE_END)
        return "Right ended";
    return "Two lines";
}

int main(void)
{
    struct streams files;
    if (!open_pair(&files, "loop-cut.txt", "loop-outline.txt"))
        return 2;
    struct line_pair row;
    do {
        next_pair(&files, &row);
        puts(describe(row.a, row.b));
    } while (row.a == LINE_OK && row.b == LINE_OK);
    if (!close_pair(&files) || row.a == LINE_BAD || row.b == LINE_BAD ||
        row.a == LINE_ERROR || row.b == LINE_ERROR)
        return 2;
    return 0;
}
```

A rejected line and a read error prevent a reliable comparison. Check for these conditions on either side first. Then distinguish two ends from one end. The only remaining pair of results is two complete lines.

## 3. Build and check the result

Choose one terminal in the folder containing `outline-states.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra outline-states.c bounded.c outline-pair.c -o outline-states.exe
.\outline-states.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra outline-states.c bounded.c outline-pair.c -o outline-states
./outline-states
echo $?
```

**Expected result**

![Classify consecutive reads. Left ended](../../../assets/illustrations/c-workshop/score-series/text-rows-10-result.svg)

The fourth pair has one available line. The program reports which side ended and returns zero because both results were readable.

**Try it yourself.** Use `loop-outline.txt` for both inputs. Expect four lines saying `Two lines` and a final `Both ended`. On paper trace `describe(LINE_END, LINE_ERROR)`. Which return prevents a misleading length report?

[Practice guide](../../../simple-steps/compare-two-copies.md) · [File and compiler reference](../../../wiki/compare-lines.md)

[Previous](09-an-empty-line.md) · [Episode 510](../../../videos/scripts/meet-umicom/510-paired-read-results.md) · [Next](11-point-to-the-column.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use a named result to separate matching lines, changed text, endings and input problems.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read the result of a paired comparison

The same decisions keep turning up. We can write them once and give each outcome a name. The main program can then decide what the reader needs to see.

## 1. Follow a single call

Open [paired-lines.h](00-files.md#paired-linesh). `LineFiles` holds the two open streams. `LinePair` holds one result from each. [next_lines](00-files.md#paired-linesc) reads one pair and returns a name from `enum PairState`. Look for the two checks it makes before comparing any text.

![There are five ordinary results. A reader problem has its own result.](../../../assets/illustrations/office-video/line-paired-read-results-desk.png)

## 2. Save `paired-read-results.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "paired-lines.h"
#include <stdio.h>

int main(void)
{
    struct LineFiles files;
    if (!open_lines(&files, "approved-prints.csv", "short-lobby.csv")) return 1;
    int failed = 0;
    for (size_t line = 1; ; ++line) {
        struct LinePair pair;
        enum PairState state = next_lines(&files, &pair);
        if (state == PAIR_END) break;
        if (state == PAIR_SAME) printf("%zu  Same\n", line);
        if (state == PAIR_CHANGED) printf("%zu  Changed\n", line);
        if (state == ORIGINAL_ONLY) printf("%zu  Original only\n", line);
        if (state == COPY_ONLY) printf("%zu  Copy only\n", line);
        if (state == PAIR_PROBLEM) {
            printf("Check input at line %zu\n", line);
            failed = 1;
            break;
        }
    }
    if (!close_lines(&files)) return 1;
    return failed;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra paired-read-results.c paired-lines.c row.c -o paired-read-results.exe
.\paired-read-results.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra paired-read-results.c paired-lines.c row.c -o paired-read-results
./paired-read-results
```

## 4. Check the result

Compare your terminal with this example.

```text
1  Same
2  Same
3  Same
4  Changed
5  Same
```

The `for` loop continues after a change. When both reads say end, `PAIR_END` stops the loop without printing a sixth line. We use the same code to close both files after the loop, whether reading succeeded or failed.

![The fourth line changes and the fifth agrees.](../../../assets/illustrations/office-video/line-paired-read-results-result.png)

## 5. Try one change

Change the second filename to `last-caption.csv`. Which reply appears on line 5? Try `long-entrance.txt`. Why is a problem on line 2 different from a missing line?

[Previous](09-an-empty-line.md) · [Next](11-point-to-the-column.md) · [Course contents](index.md) · [Office conversation 510](../../../videos/scripts/meet-umicom/510-paired-read-results.md)

-->
