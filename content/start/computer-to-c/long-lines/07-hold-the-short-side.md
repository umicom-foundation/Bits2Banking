<!--
Umicom Bits2Banking
File: content/start/computer-to-c/long-lines/07-hold-the-short-side.md

PURPOSE:
Wait at one line ending while the other reader finishes.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep a shorter line in step with a longer one

The proof says East entrance. The approved caption says East entrance lobby. Both files have `30,Lift` on the next line. How can you make sure the 3 is still there when you need it?

## 1. Stop one reader at the boundary

Find the last two conditions in `inspect_lines`. They decide separately whether to read from each file. At column 16 the original has a space. The copy has already supplied its line ending, so its next byte belongs to line 3. Do not read that byte yet.

![The short side waits while the original continues past column 16.](../../../assets/illustrations/office-video/proofs-hold-the-short-side-desk.png)

## 2. Save `hold-the-short-side.c`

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
    FILE *copy = fopen("short-proof.txt", "rb");
    if (!copy) {
        perror("short-proof.txt");
        if (fclose(original)) fputs("Close error\n", stderr);
        return 2;
    }
    struct Reader a = {original, 0}, b = {copy, 0};
    struct Difference diff;
    int status = 0;
    for (size_t line = 1; line <= 3; ++line) {
        enum Review result = inspect_lines(&a, &b, &diff);
        if (result == REVIEW_FAILURE || result == REVIEW_LIMIT ||
            result == REVIEW_END) {
            status = 2;
            break;
        }
        printf("%zu  %s\n", line, review_label(result));
        if (result == REVIEW_TEXT && diff.right == CELL_BREAK)
            printf("Copy stops before column %zu\n", diff.column);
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
gcc -std=c17 -Wall -Wextra hold-the-short-side.c line-review.c line-cells.c -o hold-the-short-side.exe
.\hold-the-short-side.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra hold-the-short-side.c line-review.c line-cells.c -o hold-the-short-side
./hold-the-short-side
```

## 4. Check the result

Compare your terminal with this example.

```text
1  Same
2  Text differs
Copy stops before column 16
3  Same
```

On the original side the reader still has to pass the letters of lobby and the line ending. The two streams are then ready for line 3. The report preserves the position where the shorter caption ran out.

![The third line is still aligned after a shorter second line.](../../../assets/illustrations/office-video/proofs-hold-the-short-side-result.png)

## 5. Try one change

Swap the filenames in the two calls to `fopen` and the two calls to `perror`. The early ending now appears in `diff.left`. Change the test and its message to name the original instead. Line 3 should still agree.

[Previous](06-two-long-captions.md) · [Next](08-two-more-prints.md) · [Course contents](index.md) · [Office conversation 523](../../../videos/scripts/meet-umicom/523-hold-the-short-side.md)
