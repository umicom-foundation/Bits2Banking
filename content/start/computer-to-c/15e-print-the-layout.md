<!--
Umicom Bits2Banking
File: content/start/computer-to-c/15e-print-the-layout.md

PURPOSE:
Guide the reader through the worked example for lesson 15e and show how to check the result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Calculate the mean of three accepted scores

The arithmetic mean is the sum of the values divided by how many values you have. We’ll use the three-input calculation from the introductory C exercise with the scores 72, 73 and 33.

## 1. Enter three scores

Save `average.c` beside the reader and range check. Start it, enter 72 and press Enter. Repeat for 73 and 33. The program accepts one score per line and prints the result after the third accepted entry.

Keep these files beside the new program or save them again using the links below.

[reader.h](../../labs/native/score-series/reader.h) · [reader.c](../../labs/native/score-series/reader.c) · [score.h](../../labs/native/score-series/score.h) · [score.c](../../labs/native/score-series/score.c)

### average.c

[Save average.c](../../labs/native/score-series/average.c)

```c
#include <stdio.h>
#include "reader.h"

int main(void)
{
    int total = 0;
    int count = 0;
    while (count < 3) {
        int value = read_score();
        if (value == SCORE_END) {
            puts("Need three scores");
            return 1;
        }
        if (value == SCORE_ERROR) {
            fputs("Input error\n", stderr);
            return 2;
        }
        if (value == SCORE_INVALID) {
            puts("Try again");
            continue;
        }
        total += value;
        ++count;
    }
    printf("Total: %d\n", total);
    printf("Mean: %.2f\n", total / 3.0);
    return 0;
}
```

## 2. Follow the running total

Track two variables. `total` becomes 72, 145 and 178. `count` becomes 1, 2 and 3. If an entry is rejected, `continue` skips both updates.

![Track the accepted values. The rejected line changes neither total nor count.](../../assets/illustrations/c-workshop/score-series/15e-trace.svg)

With two integer operands, `178 / 3` yields 59. Using `3.0` makes this a floating-point division. The format `%.2f` rounds the displayed result to two places after the decimal point.

## 3. Build and check the result

Run one command at a time in the folder containing the source. Stop if a build fails.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra average.c reader.c score.c -o average.exe
.\average.exe
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra average.c reader.c score.c -o average
./average
```

![Calculate the mean. The program finishes when it has three valid entries.](../../assets/illustrations/c-workshop/score-series/15e-result.svg)

Expect `Total: 178` and `Mean: 59.33`. Try 72, 101, 73 and 33 on separate lines. You should see one request to try again and the same mean. If input ends too early the program reports `Need three scores`.

[Repeat the input exercise](../../simple-steps/check-picture-input.md) · [Follow the digits of 100 in five languages](15f-compare-place-value.md) · [Source file guide](../../wiki/picture-frame-files.md)

[Previous](15d-reject-the-whole-line.md) · [Episode 74](../../videos/scripts/meet-umicom/74-picture-desk.md) · [Next](16-find-a-picture.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Process several widths in one run and compare the results with a saved input file.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check several picture widths in one run

You have five pictures to prepare for an office presentation. You’d like one answer for each picture, even when a width was typed incorrectly. Keep the lines in order so you can match the reply to its picture.

## 1. Bring two earlier functions together

Put [reader.c and reader.h](15d-reject-the-whole-line.md) with [frame.c and frame.h](14f-share-a-declaration.md). Use the original limit of 1280. Leave `retry.c` and `report.c` alone. Each has a `main` of its own.

![Five lines produce five responses with a rejected entry between valid widths.](../../assets/illustrations/office-video/input-session.png)

`read_width` gives us one reply per line. `fits_frame` decides whether a positive width fits. The report remembers any rejection in `rejected`. It doesn’t reset that value when the next picture fits.

## 2. Save pictures.c

```c
#include <stdio.h>
#include "frame.h"
#include "reader.h"

int main(void)
{
    int rejected = 0;
    int width = read_width();
    while (width != INPUT_END) {
        if (width == INPUT_ERROR) {
            fputs("Read error\n", stderr);
            return 2;
        }
        if (width == 0) {
            puts("Check the digits");
            rejected = 1;
        } else if (!fits_frame(width)) {
            printf("Width %d exceeds 1280\n", width);
            rejected = 1;
        } else {
            int spare = 1280 - width;
            int left = spare / 2;
            printf("%d   Left %d   Right %d\n", width, left, spare - left);
        }
        width = read_width();
    }
    return rejected;
}
```

`else if` gives us another question when the previous one was false. A failed read goes to `stderr`, the stream normally used for error messages. The program returns 2 because it couldn’t finish the list.

## 3. Build and type the widths

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra pictures.c reader.c frame.c -o pictures.exe
.\pictures.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra pictures.c reader.c frame.c -o pictures
./pictures
```

The program waits quietly for input. Type `900` and press Enter. You should see `900   Left 190   Right 190`. Now enter `901`, `9x1`, `1280` and `1281` on separate lines. After the last Enter, signal the end on an empty line with Ctrl+Z then Enter in a Windows console or Ctrl+D in a Linux terminal. If the terminal handles that key itself, use the file exercise below.

![Read the saved widths again. A rejected row makes the final status one.](../../assets/illustrations/office-video/input-replay.png)

## 4. Read the final status

Immediately enter `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. Expect 1 because two entries were rejected. A list containing only valid widths gives zero. An empty file also returns zero because there were no rejected entries. It prints no rows.

To check the arithmetic, add the width and both margins on each accepted line. All three totals should be 1280. If the answer for 901 is rejected, check that you built with `frame.c` and not the experimental 900 limit.

Now you can take the C program from source to an executable, read a line, validate its digits and explain its result. [Keep these five lines as a repeatable check](../../simple-steps/check-picture-input.md).

[Previous](15d-reject-the-whole-line.md) · [Next · Repeat a check from a file](../../simple-steps/check-picture-input.md) · [Course contents](index.md)

[Read the office conversation for episode 74](../../videos/scripts/meet-umicom/74-picture-desk.md) · [Compare the decimal calculation in five languages](15f-compare-place-value.md)

[Keep the widths in a list and correct one entry](16-find-a-picture.md).

-->
