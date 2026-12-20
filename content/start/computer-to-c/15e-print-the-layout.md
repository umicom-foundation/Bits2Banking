<!--
Umicom Bits2Banking
File: content/start/computer-to-c/15e-print-the-layout.md

PURPOSE:
Process several widths in one run and compare the results with a saved input file.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
