<!--
Umicom Bits2Banking
File: content/start/computer-to-c/line-tests/03-blank-against-empty.md

PURPOSE:
Prove that one line break is different from no input at all.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Test the smallest possible pair of files

One empty page looks much like another in the editor. Open the two samples in the listing below. One contains no bytes. The other contains exactly one line feed.

## 1. Make the first request and then a second

The empty string `""` has one terminating zero in memory. We write none of it. The array `"\n"` has a newline and a zero. We write just the newline. When you ask for the first pair you should find a line on the right only. Ask again to make sure no extra line appears.

![The original has no bytes. The copy contains a line feed.](../../../assets/illustrations/office-video/checks-blank-against-empty-desk.png)

## 2. Save `blank-against-empty.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "line-review.h"
#include "sample-lines.h"

int main(void)
{
    const char original[] = "";
    const char copy[] = "\n";
    FILE *x = sample_lines(original, sizeof original - 1);
    FILE *y = sample_lines(copy, sizeof copy - 1);
    int status = 2;
    if (x && y) {
        struct Reader a = {x, 0}, b = {y, 0};
        struct Difference d;
        enum Review first = inspect_lines(&a, &b, &d);
        if (first != REVIEW_FAILURE && first != REVIEW_LIMIT) {
            printf("First  %s\n", review_label(first));
            status = 1;
            if (first == REVIEW_RIGHT && d.column == 1 &&
                d.left == CELL_END && d.right == CELL_BREAK) {
                enum Review next = inspect_lines(&a, &b, &d);
                printf("Next   %s\n", review_label(next));
                if (next == REVIEW_END) status = 0;
                if (next == REVIEW_FAILURE || next == REVIEW_LIMIT) status = 2;
            }
        }
    }
    if (x && fclose(x)) status = 2;
    if (y && fclose(y)) status = 2;
    if (status == 2) fputs("Check incomplete\n", stderr);
    else puts(status ? "FAIL" : "PASS");
    return status;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra blank-against-empty.c line-review.c line-cells.c sample-lines.c -o blank-against-empty.exe
.\blank-against-empty.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra blank-against-empty.c line-review.c line-cells.c sample-lines.c -o blank-against-empty
./blank-against-empty
```

## 4. Check the result

Compare your terminal with this example.

```text
First  Copy only
Next   End of both files
PASS
```

`CELL_END` means there is no line. `CELL_BREAK` here completes a line with no printable bytes. The first answer belongs to the empty line. The second answer tells the loop to stop.

![An empty line on the right is followed by the end of both files.](../../../assets/illustrations/office-video/checks-blank-against-empty-result.png)

## 5. Try one change

Change the copy to `"\n\n"`. The first answer stays the same. The second should become `Copy only` and the test should fail.

[Previous](02-check-the-column.md) · [Next](04-after-the-gap.md) · [Course contents](index.md) · [Office conversation 531](../../../videos/scripts/meet-umicom/531-blank-against-empty.md)
