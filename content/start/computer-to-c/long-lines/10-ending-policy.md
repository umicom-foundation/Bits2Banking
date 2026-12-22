<!--
Umicom Bits2Banking
File: content/start/computer-to-c/long-lines/10-ending-policy.md

PURPOSE:
Distinguish a different way to end a line from a missing ending.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare two kinds of line endings

One editor writes LF and another writes CR followed by LF. You want one line break in either case. You also want a warning if somebody left the last break out altogether.

## 1. Predict two answers

The reference sample is `"Lift\n"`. Write the other two samples underneath it. Circle the t in each. At position 5 the first comparison supplies two line breaks. The second supplies a break on one side and `CELL_LAST` on the other.

![Without a line break the next number runs into the previous caption.](../../../assets/illustrations/office-video/proofs-ending-policy-desk.png)

## 2. Save `ending-policy.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "line-review.h"
#include "sample-lines.h"

static int check(const char *copy, size_t length)
{
    const char reference[] = "Lift\n";
    FILE *a = sample_lines(reference, sizeof reference - 1);
    FILE *b = sample_lines(copy, length);
    int status = 0;
    if (a && b) {
        struct Reader left = {a, 0}, right = {b, 0};
        struct Difference d;
        enum Review r = inspect_lines(&left, &right, &d);
        printf("%s", review_label(r));
        if (r == REVIEW_ENDING) printf(" at %zu", d.column);
        putchar('\n');
        if (r == REVIEW_FAILURE || r == REVIEW_LIMIT) status = 2;
    } else {
        fputs("Cannot prepare samples\n", stderr);
        status = 2;
    }
    if (a && fclose(a)) status = 2;
    if (b && fclose(b)) status = 2;
    return status;
}

int main(void)
{
    const char windows[] = "Lift\r\n";
    const char missing[] = "Lift";
    if (check(windows, sizeof windows - 1)) return 2;
    return check(missing, sizeof missing - 1);
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra ending-policy.c line-review.c line-cells.c sample-lines.c -o ending-policy.exe
.\ending-policy.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra ending-policy.c line-review.c line-cells.c sample-lines.c -o ending-policy
./ending-policy
```

## 4. Check the result

Compare your terminal with this example.

```text
Same
Final newline differs at 5
```

`inspect_lines` compares one pair per call. These samples contain only one line each. The short reader in episode 516 accepted a final caption either way. This new comparison records whether it had an ending. Choose the rule that fits the job before interpreting the answer.

![Different encodings of a break agree. A missing ending is reported.](../../../assets/illustrations/office-video/proofs-ending-policy-result.png)

## 5. Try one change

Set `missing` to `"Lift\r"`. A carriage return on its own is outside the accepted format. Expect `Check input` on the second line and status 2.

[Previous](09-last-letter.md) · [Next](11-all-corrections.md) · [Course contents](index.md) · [Office conversation 526](../../../videos/scripts/meet-umicom/526-ending-policy.md)
