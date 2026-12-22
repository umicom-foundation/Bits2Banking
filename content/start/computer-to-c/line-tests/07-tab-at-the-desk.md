<!--
Umicom Bits2Banking
File: content/start/computer-to-c/line-tests/07-tab-at-the-desk.md

PURPOSE:
Recognise a tab as one byte outside the accepted input format.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check what a tab does to a caption

The printer’s copy of the label looks tidy. The report asks you to check the input. The gap between the two words may be a single tab.

## 1. Count the stored positions

In `7,Main Hall` the space follows n. Count the two leading positions and four letters. The space is at 7. Write a tab with `\t` in the copy. Our reader only accepts printable ASCII within a line, so predict `REVIEW_FAILURE` at 7.

![A space and a tab occupy the seventh position in the samples.](../../../assets/illustrations/office-video/checks-tab-at-the-desk-desk.png)

## 2. Save `tab-at-the-desk.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "proof-check.h"

int main(void)
{
    const struct Sample original = PROOF_TEXT("7,Main Hall\n");
    const struct Sample copy = PROOF_TEXT("7,Main\tHall\n");
    const struct ExpectedLine expected[] = {
        {REVIEW_FAILURE, 7}
    };
    const size_t count = sizeof expected / sizeof expected[0];
    return check_proof("Tab in caption", original, copy, expected, count);
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra tab-at-the-desk.c proof-check.c line-review.c line-cells.c sample-lines.c -o tab-at-the-desk.exe
.\tab-at-the-desk.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra tab-at-the-desk.c proof-check.c line-review.c line-cells.c sample-lines.c -o tab-at-the-desk
./tab-at-the-desk
```

## 4. Check the result

Compare your terminal with this example.

```text
PASS  Tab in caption
```

This pass means the reader rejected the unsupported byte at the expected place. A tab may move the cursor across several spaces in an editor. It still occupies one byte here. `check_proof` will not accept an operating system read error as a correct rejection.

![A tab fails at 7. Two spaces produce a difference at 8.](../../../assets/illustrations/office-video/checks-tab-at-the-desk-result.png)

## 5. Try one change

Replace `\t` with two ordinary spaces. Now `REVIEW_FAILURE` is the wrong prediction. At position 7 the spaces agree. The first change is at column 8. Try `{REVIEW_TEXT, 8}`.

[Previous](06-reverse-the-proof.md) · [Next](08-inside-the-string.md) · [Course contents](index.md) · [Office conversation 535](../../../videos/scripts/meet-umicom/535-tab-at-the-desk.md)
