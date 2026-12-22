<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/33-check-an-index.md

PURPOSE:
Compare the saved file with an independently written reference and locate the first difference.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
