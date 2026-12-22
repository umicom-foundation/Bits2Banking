<!--
Umicom Bits2Banking
File: content/start/computer-to-c/line-tests/08-inside-the-string.md

PURPOSE:
Preserve bytes after an embedded zero when preparing a test.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Test a zero byte inside a sample

A file can contain a zero byte before its end. A C string ends at its first zero. You need the whole sample to reach the reader, including the byte it should reject.

## 1. Compare the two lengths

Write `5,` and `A` first. The escape `\0` supplies a zero byte. After that come B and a line feed. C adds a separate terminating zero at the very end of the array. Count all seven places, then leave the final one out of the file.

![A zero in the middle remains in the six bytes sent to the reader.](../../../assets/illustrations/office-video/checks-inside-the-string-desk.png)

## 2. Save `inside-the-string.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "proof-check.h"
#include <string.h>

int main(void)
{
    const char damaged[] = "5,A\0B\n";
    const struct Sample original = PROOF_TEXT("5,AB\n");
    const struct Sample copy = PROOF_TEXT(damaged);
    const struct ExpectedLine expected[] = {{REVIEW_FAILURE, 4}};

    printf("String length  %zu\n", strlen(damaged));
    printf("Sample bytes   %zu\n", copy.length);
    return check_proof("Embedded zero", original, copy, expected, 1);
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra inside-the-string.c proof-check.c line-review.c line-cells.c sample-lines.c -o inside-the-string.exe
.\inside-the-string.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra inside-the-string.c proof-check.c line-review.c line-cells.c sample-lines.c -o inside-the-string
./inside-the-string
```

## 4. Check the result

Compare your terminal with this example.

```text
String length  3
Sample bytes   6
PASS  Embedded zero
```

The array is still available where `sizeof` is applied. `strlen` sees only 5, the comma and A. The helper writes six bytes. A zero at column 4 fails the printable text rule. This is why `PROOF_TEXT` must receive an array or a literal, never a pointer.

![The string length is three. The file sample contains six bytes.](../../../assets/illustrations/office-video/checks-inside-the-string-result.png)

## 5. Try one change

Replace `\0` with the digit `0`. Both lengths should now be 6. To check this case, change the prediction to `{REVIEW_TEXT, 4}` because B and the digit differ.

[Previous](07-tab-at-the-desk.md) · [Next](09-read-past-a-change.md) · [Course contents](index.md) · [Office conversation 536](../../../videos/scripts/meet-umicom/536-inside-the-string.md)
