<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/33-check-an-index.md

PURPOSE:
Compare two index files through the final line and distinguish bad input from a mismatch.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare the saved index with the expected lines

Open `keyword-lines.txt` and `wrong-line.txt`. Read the fourth row of each. Which one points to the last `return` in the [numbered listing](28-printed-index.md)?

## 1. Check the line status before the text

Read one line from each file. Reject an unreadable or malformed line. If both streams are at the end, the lines agreed. If only one has ended, the files have different lengths.

![Compare row four. Other file      return 8, 11](../../../assets/illustrations/c-workshop/score-series/lookup-33-trace.svg)

## 2. Read `verify-lines.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c)

Input for this exercise · [keyword-lines.txt](../../../labs/native/score-series/keyword-lines.txt) · [wrong-line.txt](../../../labs/native/score-series/wrong-line.txt)

Save [verify-lines.c](../../../labs/native/score-series/verify-lines.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "bounded.h"
#include <string.h>

static int compare(FILE *a, FILE *b)
{
    char x[64], y[64];
    for (size_t line = 1; ; ++line) {
        enum line_state left = read_line(a, x, sizeof x);
        enum line_state right = read_line(b, y, sizeof y);
        if (left == LINE_ERROR || right == LINE_ERROR ||
            left == LINE_BAD || right == LINE_BAD)
            return 2;
        if (left == LINE_END && right == LINE_END) {
            puts("Same lines");
            return 0;
        }
        if (left != right || strcmp(x, y) != 0) {
            printf("Different at line %zu\n", line);
            return 1;
        }
    }
}

int main(int argc, char **argv)
{
    if (argc != 3)
        return 2;
    FILE *a = fopen(argv[1], "rb");
    if (!a)
        return 2;
    FILE *b = fopen(argv[2], "rb");
    int status = b ? compare(a, b) : 2;
    if (b && fclose(b) == EOF)
        status = 2;
    if (fclose(a) == EOF)
        status = 2;
    return status;
}
```

The short-circuit comparison avoids using text from a stream that has ended. The reader accepts lines of up to 63 data bytes here. It handles LF and CRLF and accepts a final line without a newline. This checks text, not byte-for-byte identity.

## 3. Build and check the result

Choose one terminal in the folder containing `verify-lines.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra verify-lines.c bounded.c -o verify-lines.exe
.\verify-lines.exe keyword-lines.txt wrong-line.txt
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra verify-lines.c bounded.c -o verify-lines
./verify-lines keyword-lines.txt wrong-line.txt
echo $?
```

![Read the first disagreement. Different at line 4](../../../assets/illustrations/c-workshop/score-series/lookup-33-result.svg)

Pass `keyword-lines.txt` twice. Expect `Same lines` and status 0. Then use `keyword-new.txt` from the preceding lesson as the second argument. Status 1 reports a difference. Status 2 indicates a problem with arguments, files or input. Check filenames first.

[Practice guide](../../../simple-steps/print-a-caption-index.md) · [File and compiler reference](../../../wiki/caption-lookup.md)

[Previous](32-save-an-index.md) · [Episode 272](../../../videos/scripts/meet-umicom/272-check-an-index.md) · [Next](../bookmarks/index.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare the saved file with an independently written reference and locate the first difference.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check every line of the saved index

The editor has checked the nine original pages and written out six lines by hand. You want to know whether the file you saved agrees with that list. Counting the lines would miss a wrong page number.

## 1. Prepare the reference

Run [Save a new copy](32-save-an-index.md) first. Leave the result unchanged. Read the six lines in `expected` below. Each ends with a line feed. Two spaces separate a heading from its first number. Check the page numbers yourself against `reception.csv` before compiling.

![Only the last digit of the range differs between the two lines.](../../../assets/illustrations/office-video/print-check-an-index-desk.png)

## 2. Save `check-an-index.c`

Use the [practice folder and support files](00-files.md). Keep the new file from [the previous lesson](32-save-an-index.md) beside the program.

```c
#include <stdio.h>

static const char expected[] =
    "Bay lift  9\n"
    "East entry  3, 8\n"
    "Lift  2, 4-5\n"
    "Lift lobby  7\n"
    "Side ramp  6\n"
    "West door  1\n";

static int compare(FILE *file)
{
    size_t line = 1, column = 1;
    for (size_t i = 0; ; ++i) {
        int ch = fgetc(file);
        if (ch == EOF && ferror(file)) {
            puts("Read error");
            return 0;
        }
        if (!expected[i] && ch == EOF) return 1;
        if (!expected[i] || ch != (unsigned char)expected[i]) {
            printf("Check line %zu column %zu\n", line, column);
            return 0;
        }
        if (ch == '\n') {
            ++line;
            column = 1;
        } else {
            ++column;
        }
    }
}

int main(void)
{
    FILE *file = fopen("guide-index.txt", "rb");
    if (!file) {
        puts("Open the saved index first");
        return 1;
    }
    int same = compare(file);
    if (fclose(file) != 0) return 1;
    if (same) puts("Index agrees");
    return !same;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra check-an-index.c -o check-an-index.exe
.\check-an-index.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra check-an-index.c -o check-an-index
./check-an-index
```

## 4. Check the result

Compare your terminal with this example.

```text
Index agrees
```

Adjacent quoted strings form one reference. `fgetc` returns an `int` so that it can also report `EOF`. Check for a read error before treating that value as the end. Both the reference and the file must end together. If only one ends, the program reports the first missing or extra position. This is an exact file check. Changing a space or saving with different line endings matters.

![Page 6 is Side ramp and should be outside the Lift range.](../../../assets/illustrations/office-video/print-check-an-index-result.png)

## 5. Try one change

Leave the saved file alone. Change the 5 in the reference range `4-5` to 6 and rebuild. Expect Check line 3 column 12. Count from the L, including both spaces. Restore 5 and rebuild. Then add one extra line feed at the end of the reference. Predict the next position before you try it.

[Previous](32-save-an-index.md) · [Next](../../../simple-steps/print-a-caption-index.md) · [Course contents](index.md) · [Office conversation 272](../../../videos/scripts/meet-umicom/272-check-an-index.md)

[Next · Check the bookmarked page](../bookmarks/01-wrong-bookmark.md)

-->
