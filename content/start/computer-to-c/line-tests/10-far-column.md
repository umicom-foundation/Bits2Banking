<!--
Umicom Bits2Banking
File: content/start/computer-to-c/line-tests/10-far-column.md

PURPOSE:
Prepare a long sample and check the first byte after a chosen boundary.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Place a change at a known distant column

A label printer exports a fixed-width field padded with spaces. Someone suggests checking only the first 4,096 bytes. Can you design a sample that would reveal a missed change just beyond that point?

## 1. Draw the last three positions

Use 4,096 spaces and one letter. Start the array at index 0. The letter belongs at index 4,096, which is printed column 4,097. Follow it with a newline and a terminating zero. You will need 4,099 places in each array.

![Three spaces move the letter to column four.](../../../assets/illustrations/office-video/checks-far-column-desk.png)

## 2. Save `far-column.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "proof-check.h"
#include <string.h>

int main(void)
{
    enum { padding = 4096 };
    char a[padding + 3], b[padding + 3];
    memset(a, ' ', padding);
    a[padding] = 'E';
    a[padding + 1] = '\n';
    a[padding + 2] = '\0';
    memcpy(b, a, sizeof a);
    b[padding] = 'W';

    const struct Sample original = PROOF_TEXT(a);
    const struct Sample copy = PROOF_TEXT(b);
    const struct ExpectedLine expected[] = {{REVIEW_TEXT, 4097}};
    printf("Bytes per file  %zu\n", original.length);
    return check_proof("Far column", original, copy, expected, 1);
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra far-column.c proof-check.c line-review.c line-cells.c sample-lines.c -o far-column.exe
.\far-column.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra far-column.c proof-check.c line-review.c line-cells.c sample-lines.c -o far-column
./far-column
```

## 4. Check the result

Compare your terminal with this example.

```text
Bytes per file  4098
PASS  Far column
```

`memset` fills the first part with spaces. `memcpy` copies the whole array including the newline and zero. Only one letter changes. The sample file includes the newline and leaves off the final zero. The large arrays create the exercise. The comparison itself still reads one position at a time.

![After 4096 spaces the different letter is at column 4097.](../../../assets/illustrations/office-video/checks-far-column-result.png)

## 5. Try one change

Try 15 spaces instead. Draw the new array first. Change the expected column to 16. You should now see 17 bytes per file.

[Previous](09-read-past-a-change.md) · [Next](11-endings-table.md) · [Course contents](index.md) · [Office conversation 538](../../../videos/scripts/meet-umicom/538-far-column.md)
