<!--
Umicom Bits2Banking
File: content/start/computer-to-c/line-tests/09-read-past-a-change.md

PURPOSE:
Make sure an earlier spelling change cannot hide a later input problem.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check for invalid input after a difference

The first letters in East and West give you an answer straight away. Now suppose somebody saved a carriage return on its own at the end of West. Can you say you checked the whole line?

## 1. Predict which result takes priority

Compare `9,East\n` with `9,West\r`. The first different letter is at column 3. The reader expects LF after the CR at position 7. It reaches the end of the stream instead. The program should tell us why it cannot finish this line.

![The words differ before an unsupported lone carriage return.](../../../assets/illustrations/office-video/checks-read-past-a-change-desk.png)

## 2. Save `read-past-a-change.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "proof-check.h"

int main(void)
{
    const struct Sample original = PROOF_TEXT("9,East\n");
    const struct Sample copy = PROOF_TEXT("9,West\r");
    const struct ExpectedLine expected[] = {
        {REVIEW_FAILURE, 7}
    };
    const size_t count = sizeof expected / sizeof expected[0];
    return check_proof("Unfinished ending", original, copy, expected, count);
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra read-past-a-change.c proof-check.c line-review.c line-cells.c sample-lines.c -o read-past-a-change.exe
.\read-past-a-change.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra read-past-a-change.c proof-check.c line-review.c line-cells.c sample-lines.c -o read-past-a-change
./read-past-a-change
```

## 4. Check the result

Compare your terminal with this example.

```text
PASS  Unfinished ending
```

After the first different letter the reader finishes both lines. An invalid value replaces the earlier spelling report with the location of the input problem. A read error would also stop the comparison. This check only accepts a format rejection.

![A valid ending lets the earlier text difference be reported.](../../../assets/illustrations/office-video/checks-read-past-a-change-result.png)

## 5. Try one change

Put `\n` immediately after `\r` in the copy. Now the ending is valid. Expect the old prediction to fail. Change it to `{REVIEW_TEXT, 3}` and repeat.

[Previous](08-inside-the-string.md) · [Next](10-far-column.md) · [Course contents](index.md) · [Office conversation 537](../../../videos/scripts/meet-umicom/537-read-past-a-change.md)
