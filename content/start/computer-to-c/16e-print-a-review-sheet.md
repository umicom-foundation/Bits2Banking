<!--
Umicom Bits2Banking
File: content/start/computer-to-c/16e-print-a-review-sheet.md

PURPOSE:
Keep the original line numbers when printing a short review sheet.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
