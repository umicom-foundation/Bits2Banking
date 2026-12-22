<!--
Umicom Bits2Banking
File: content/start/computer-to-c/long-lines/11-all-corrections.md

PURPOSE:
Separate the number of affected lines from the number of differing characters.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Count each changed line once

The earlier program stopped at the first difference. Islam wants to make one phone call about the entire proof. Open `night-proof.txt` beside `long-entrance.txt`. Mark each pair of lines that needs attention.

## 1. Keep two totals

One counter records how many positions you have checked. A second records how many need attention. One call to `inspect_lines` finishes one pair, even if it contains several different letters. Only announce a total when you reach the end of both inputs.

![Three changed positions require three marks.](../../../assets/illustrations/office-video/proofs-all-corrections-desk.png)

## 2. Save `all-corrections.c`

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
    FILE *copy = fopen("night-proof.txt", "rb");
    if (!copy) {
        perror("night-proof.txt");
        if (fclose(original)) fputs("Close error\n", stderr);
        return 2;
    }
    struct Reader a = {original, 0}, b = {copy, 0};
    struct Difference diff;
    int status = 0;
    size_t checked = 0, changed = 0;
    for (;;) {
        enum Review r = inspect_lines(&a, &b, &diff);
        if (r == REVIEW_END) break;
        if (r == REVIEW_FAILURE || r == REVIEW_LIMIT || checked == SIZE_MAX) {
            status = 2;
            break;
        }
        ++checked;
        if (r != REVIEW_EQUAL) {
            ++changed;
            printf("%zu  %s\n", checked, review_label(r));
        }
    }
    if (!status)
        printf("%zu of %zu positions need review\n", changed, checked);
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
gcc -std=c17 -Wall -Wextra all-corrections.c line-review.c line-cells.c -o all-corrections.exe
.\all-corrections.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra all-corrections.c line-review.c line-cells.c -o all-corrections
./all-corrections
```

## 4. Check the result

Compare your terminal with this example.

```text
2  Text differs
4  Text differs
6  Copy only
3 of 6 positions need review
```

The second line has one changed letter. On line 4 a whole word and its space have disappeared. Each line contributes one to `changed`. The extra line counts once as well. The total cannot exceed `checked`.

![The proof contains three changes across six positions.](../../../assets/illustrations/office-video/proofs-all-corrections-result.png)

## 5. Try one change

Change `Lobby` to `LOBBY` in the second line of the practice proof. The count should still be three. Now restore `lobby`. You should have two positions left to check.

[Previous](10-ending-policy.md) · [Next](12-review-lines.md) · [Course contents](index.md) · [Office conversation 527](../../../videos/scripts/meet-umicom/527-all-corrections.md)
