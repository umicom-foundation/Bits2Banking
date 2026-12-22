<!--
Umicom Bits2Banking
File: content/start/computer-to-c/long-lines/08-two-more-prints.md

PURPOSE:
Continue reading the longer file until both streams are finished.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Report every extra line at the end

The approved list ends at the ramp. The printer has added the garden terrace and the luggage room. We need both line numbers.

## 1. Ask for another pair

Open `late-proof.txt` and count the lines including the heading. Find `REVIEW_RIGHT` in `line-review.c`. It means the original was already at its end when the copy supplied a line. The stop condition is `REVIEW_END`. Even an empty extra line must get a number.

![Two additional lines follow the last approved caption.](../../../assets/illustrations/office-video/proofs-two-more-prints-desk.png)

## 2. Save `two-more-prints.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "line-review.h"
#include <stdint.h>

int main(void)
{
    FILE *original = fopen("long-entrance.txt", "rb");
    if (!original) {
        perror("long-entrance.txt");
        return 2;
    }
    FILE *copy = fopen("late-proof.txt", "rb");
    if (!copy) {
        perror("late-proof.txt");
        if (fclose(original)) fputs("Close error\n", stderr);
        return 2;
    }
    struct Reader a = {original, 0}, b = {copy, 0};
    struct Difference diff;
    int status = 0;
    size_t line = 0;
    for (;;) {
        enum Review r = inspect_lines(&a, &b, &diff);
        if (r == REVIEW_END) break;
        if (r == REVIEW_FAILURE || r == REVIEW_LIMIT || line == SIZE_MAX) {
            status = 2;
            break;
        }
        ++line;
        if (r != REVIEW_EQUAL)
            printf("Line %zu  %s\n", line, review_label(r));
    }
    if (!status) printf("Positions checked  %zu\n", line);
    if (fclose(original)) status = 2;
    if (fclose(copy)) status = 2;
    if (status == 2) fputs("Comparison incomplete\n", stderr);
    return status;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra two-more-prints.c line-review.c line-cells.c -o two-more-prints.exe
.\two-more-prints.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra two-more-prints.c line-review.c line-cells.c -o two-more-prints
./two-more-prints
```

## 4. Check the result

Compare your terminal with this example.

```text
Line 6  Copy only
Line 7  Copy only
Positions checked  7
```

Five matching pairs followed by two extra lines make seven positions. An end on the left can occur more than once. Calling `read_cell` there again still gives `CELL_END`. The loop stops when both readers have reached the end.

![The end on both sides stops the loop without adding another position.](../../../assets/illustrations/office-video/proofs-two-more-prints-result.png)

## 5. Try one change

In a practice copy insert an empty line after the garden terrace. Predict which three line numbers will now appear. Does the empty line count as an extra position?

[Previous](07-hold-the-short-side.md) · [Next](09-last-letter.md) · [Course contents](index.md) · [Office conversation 524](../../../videos/scripts/meet-umicom/524-two-more-prints.md)
