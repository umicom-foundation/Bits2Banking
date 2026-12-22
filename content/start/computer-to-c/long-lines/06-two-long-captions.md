<!--
Umicom Bits2Banking
File: content/start/computer-to-c/long-lines/06-two-long-captions.md

PURPOSE:
Read one position from each stream and save the first unequal pair.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare long lines without keeping a copy

Read column 17 in `entrance-proof.txt`. Write down the letter you find. You already know the letter in the original. Now let C find the first difference without telling it the column.

## 1. Follow one call to inspect_lines

Open `line-review.c` in the [practice folder](00-files.md). `x` and `y` hold the two current readings. In `inspect_lines` find the assignment to `*out` just after `x != y`. The condition `result == REVIEW_EQUAL` keeps a later change from overwriting the first one. This exercise expects at least two lines in each file.

![A lower-case l and a capital L at the same position.](../../../assets/illustrations/office-video/proofs-two-long-captions-desk.png)

## 2. Save `two-long-captions.c`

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
    FILE *copy = fopen("entrance-proof.txt", "rb");
    if (!copy) {
        perror("entrance-proof.txt");
        if (fclose(original)) fputs("Close error\n", stderr);
        return 2;
    }
    struct Reader a = {original, 0}, b = {copy, 0};
    struct Difference diff;
    int status = 0;
    for (size_t line = 1; line <= 2; ++line) {
        enum Review result = inspect_lines(&a, &b, &diff);
        if (result == REVIEW_FAILURE || result == REVIEW_LIMIT ||
            result == REVIEW_END) {
            status = 2;
            break;
        }
        printf("Line %zu  %s\n", line, review_label(result));
        if (result == REVIEW_TEXT && diff.left >= 0 && diff.right >= 0)
            printf("Column %zu  [%c] and [%c]\n",
                   diff.column, diff.left, diff.right);
    }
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
gcc -std=c17 -Wall -Wextra two-long-captions.c line-review.c line-cells.c -o two-long-captions.exe
.\two-long-captions.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra two-long-captions.c line-review.c line-cells.c -o two-long-captions
./two-long-captions
```

## 4. Check the result

Compare your terminal with this example.

```text
Line 1  Same
Line 2  Text differs
Column 17  [l] and [L]
```

The two readers share a column number during the comparison. They each have a separate file position. The program prints letters only when both readings are printable. The earlier heading has already been consumed.

![The report keeps the letters l and L from column 17.](../../../assets/illustrations/office-video/proofs-two-long-captions-result.png)

## 5. Try one change

In a practice copy change `Lobby` to `LobBy`. The first difference stays at 17. Change it again to `lobBy`. Expect column 20.

[Previous](05-column-on-demand.md) · [Next](07-hold-the-short-side.md) · [Course contents](index.md) · [Office conversation 522](../../../videos/scripts/meet-umicom/522-two-long-captions.md)
