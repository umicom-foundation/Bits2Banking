<!--
Umicom Bits2Banking
File: content/start/computer-to-c/16e-print-a-review-sheet.md

PURPOSE:
Guide the reader through the worked example for lesson 16e and show how to check the result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Report invalid lines before averaging

A retry is useful at a keyboard. For a fixed set of three lines, quietly skipping an invalid one would change the positions. This program keeps the first three lines in their original order and reports any that need attention.

## 1. Keep all three lines

Save `review.c` with the reader and validation files. Read the two loops separately. The first stores one record for each line. It stops early if it cannot read three lines.

Keep these files beside the new program or save them again using the links below.

[reader.h](../../labs/native/score-series/reader.h) · [reader.c](../../labs/native/score-series/reader.c) · [score.h](../../labs/native/score-series/score.h) · [score.c](../../labs/native/score-series/score.c)

### review.c

[Save review.c](../../labs/native/score-series/review.c)

```c
#include <stdio.h>
#include "reader.h"

struct result {
    int position;
    int score;
};

int main(void)
{
    struct result rows[3];
    for (int i = 0; i < 3; ++i) {
        int value = read_score();
        if (value == SCORE_END) {
            puts("Need three lines");
            return 1;
        }
        if (value == SCORE_ERROR) {
            fputs("Input error\n", stderr);
            return 2;
        }
        rows[i].position = i + 1;
        rows[i].score = value;
    }

    int total = 0;
    int rejected = 0;
    for (int i = 0; i < 3; ++i) {
        if (rows[i].score == SCORE_INVALID) {
            printf("Check line %d\n", rows[i].position);
            ++rejected;
        } else {
            total += rows[i].score;
        }
    }
    if (rejected != 0) {
        printf("Rejected: %d\n", rejected);
        return 1;
    }
    printf("Mean: %.2f\n", total / 3.0);
    return 0;
}
```

## 2. Check the saved results

The second loop checks the stored result before adding it. `SCORE_INVALID` identifies a rejected line. The line number stored in the same record tells you where to look. A negative status never enters the sum.

![Keep the original line numbers. A rejected line still has a position in the input.](../../assets/illustrations/c-workshop/score-series/16e-trace.svg)

Try 72, 101 and 33 on separate lines. The expected output is `Check line 2` followed by `Rejected: 1`. The program returns status 1 and withholds the mean.

## 3. Build and check the result

Run one command at a time in the folder containing the source. Stop if a build fails.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra review.c reader.c score.c -o review.exe
.\review.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra review.c reader.c score.c -o review
./review
echo $?
```

![Check before calculating. Only a complete set of accepted values has a mean.](../../assets/illustrations/c-workshop/score-series/16e-result.svg)

Run again with 72, 73 and 33. Expect `Mean: 59.33` and status 0. This program processes exactly three lines. The earlier retry example instead waits for three accepted values. Use the linked guide to repeat both cases from files.

[Check both reports](../../simple-steps/review-picture-list.md) · [Read the second score in five languages](16f-compare-array-access.md) · [Source file guide](../../wiki/picture-frame-files.md)

[Previous](16d-keep-a-picture-record.md) · [Episode 80](../../videos/scripts/meet-umicom/80-print-a-review.md) · [Next](17-end-of-a-string.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Keep the original line numbers when printing a short review sheet.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Print a short review sheet

The five widths have been checked. The editor wants only the lines that need a correction, with their original picture numbers. We’ll keep the results in memory until we know the complete list fits on one sheet.

![Only rows three and five appear above a summary of five reviewed and two to check.](../../assets/illustrations/office-video/list-preview.png)

## 1. Decide what to store

Read the five lines from [the saved width exercise](../../simple-steps/check-picture-input.md). The editor may show line numbers. Leave those numbers out of the file. We’ll supply them in the program.

We have room for five records. `capacity` is the number of places in the array. `used` counts the places already filled. When `used` is zero, the next free index is zero and the first picture number is one. The conversion `(int)used` is safe here because we only store at positions zero through four.

## 2. Save review.c

Keep [reader.c and reader.h](15d-reject-the-whole-line.md) and [frame.c and frame.h](14f-share-a-declaration.md) in this folder. Type the first loop, then the second. The first fills the array. The second visits only the filled positions.

```c
#include <stdio.h>
#include "frame.h"
#include "reader.h"

struct Picture {
    int number;
    int width;
};

int main(void)
{
    struct Picture list[5];
    size_t capacity = sizeof list / sizeof list[0];
    size_t used = 0;
    int width = read_width();
    while (width != INPUT_END) {
        if (width == INPUT_ERROR) {
            fputs("Read error\n", stderr);
            return 2;
        }
        /* Refuse a partial sheet before writing past the fifth entry. */
        if (used == capacity) {
            fputs("Use a list of at most five pictures\n", stderr);
            return 2;
        }
        list[used].number = (int)used + 1;
        list[used].width = width;
        ++used;
        width = read_width();
    }

    size_t rejected = 0;
    for (size_t i = 0; i < used; ++i) {
        struct Picture item = list[i];
        if (!fits_frame(item.width)) {
            ++rejected;
            printf("Picture %2d   ", item.number);
            if (item.width == 0) {
                puts("Check the digits");
            } else {
                printf("Width %4d exceeds 1280\n", item.width);
            }
        }
    }
    printf("Reviewed %zu   Check %zu\n", used, rejected);
    return rejected != 0;
}
```

In `%2d` the 2 reserves at least two spaces for an integer, including the digit itself. A single digit gets a space on the left. The 4 in `%4d` also gives a minimum width. A longer number still prints in full.

## 3. Supply the saved list

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra review.c frame.c reader.c -o review.exe
cmd.exe /d /c ".\review.exe < widths.txt"
$LASTEXITCODE
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra review.c frame.c reader.c -o review
./review < widths.txt
echo $?
```

Look for pictures 3 and 5 followed by `Reviewed 5   Check 2` and status 1. The zero stored for `9x1` records an invalid line. It still occupies a position. If we dropped it while reading, we’d lose its original line number.

## 4. Try one extra line

![The sixth line triggers a capacity message before a sixth entry can be stored.](../../assets/illustrations/office-video/list-summary.png)

A sixth line would need a place we don’t have. The guard checks `used == capacity` before writing. It prints a message on the error stream and ends with status 2 before any sheet appears. [Compare a short file, a full sheet and a sixth line](../../simple-steps/review-picture-list.md).

You can now explain why an array of five records may contain only two entries worth reading, why picture 5 can appear second on a sheet and why the final count matters.

[Previous](16d-keep-a-picture-record.md) · [Next · Check a review sheet](../../simple-steps/review-picture-list.md) · [Course contents](index.md)

[Read the office conversation for episode 80](../../videos/scripts/meet-umicom/80-print-a-review.md) · [Compare the second picture in five languages](16f-compare-array-access.md)

[Work with the text under each picture](17-end-of-a-string.md).

-->
