<!--
Umicom Bits2Banking
File: content/start/computer-to-c/line-tests/07-tab-at-the-desk.md

PURPOSE:
Distinguish one tab from one space at the same byte position.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare a tab with a space

**Why can equal lengths still give a different column?**

## 1. Read the separator

After `43.` the first string contains one space. The second uses `\t`. C translates that escape into one tab character. Count bytes in the resulting strings before you look at their appearance on a terminal.

![Compare bytes rather than screen width. Byte    1  2  3     4     5](../../../assets/illustrations/c-workshop/score-series/reader-check-07-trace.svg)

## 2. Read `check-tab-byte.c`

Save these supporting files in the same folder. [outline-column.h](../../../labs/native/score-series/outline-column.h) and [outline-column.c](../../../labs/native/score-series/outline-column.c)

Save [check-tab-byte.c](../../../labs/native/score-series/check-tab-byte.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "outline-column.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *a = "43. Nested loops", *b = "43.\tNested loops";
    size_t col = changed_column(a, b);
    printf("Lengths %zu and %zu\n", strlen(a), strlen(b));
    printf("First difference %zu\n", col);
    return strlen(a) != strlen(b) || col != 4;
}
```

Both strings have 16 text bytes. Their first three bytes match. Byte four changes from a space to a tab. An editor may display a tab across several screen positions. The function measures a byte position from the start of the string.

## 3. Build and check the result

Choose one terminal in the folder containing `check-tab-byte.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra check-tab-byte.c outline-column.c -o check-tab-byte.exe
.\check-tab-byte.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra check-tab-byte.c outline-column.c -o check-tab-byte
./check-tab-byte
echo $?
```

**Expected result**

![Read the lengths and the position. First difference 4](../../../assets/illustrations/c-workshop/score-series/reader-check-07-result.svg)

When you use two spaces the first space now agrees. The second one is opposite the letter N at column 5.

**Try it yourself.** Replace the tab escape with two ordinary spaces. Recompile. The second length becomes 17. Check where the first difference moves and why the test now returns 1.

[Practice guide](../../../simple-steps/add-a-proof-check.md) · [File and compiler reference](../../../wiki/line-tests.md)

[Previous](06-reverse-the-proof.md) · [Episode 535](../../../videos/scripts/meet-umicom/535-tab-at-the-desk.md) · [Next](08-inside-the-string.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Recognise a tab as one byte outside the accepted input format.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
