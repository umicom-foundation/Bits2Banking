<!--
Umicom Bits2Banking
File: content/start/computer-to-c/long-lines/03-count-the-caption.md

PURPOSE:
Translate LF and CRLF into one instruction to finish the current line.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Count the width of each line

The photographer wants the width of each line on the proof. Counting both bytes of a Windows line ending would give the wrong answer. We need to know when to stop counting.

## 1. Follow a line to its end

In the [practice folder](00-files.md) open `line-cells.h` and `line-cells.c`. The word cell here means one place in our example. `read_cell` returns a printable byte or a negative label. `CELL_BREAK` means an ending was read. `CELL_LAST` finishes text at the end of a file without a newline. `CELL_END` means there is no line left.

![One signal completes the count for either form of line ending.](../../../assets/illustrations/office-video/proofs-count-the-caption-desk.png)

## 2. Save `count-the-caption.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include <stdio.h>
#include "line-cells.h"
#include <stdint.h>

int main(void)
{
    FILE *in = fopen("long-entrance.txt", "rb");
    if (!in) {
        perror("long-entrance.txt");
        return 2;
    }
    int status = 0;
    struct Reader reader = {in, 0};
    size_t width = 0;
    for (;;) {
        int value = read_cell(&reader);
        if (value == CELL_END) break;
        if (value == CELL_BREAK || value == CELL_LAST) {
            printf("%zu\n", width);
            width = 0;
        } else if (value < 0 || width == SIZE_MAX) {
            status = 2;
            break;
        } else {
            ++width;
        }
    }
    if (fclose(in) != 0) status = 2;
    if (status) fputs("Check the input file\n", stderr);
    return status;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra count-the-caption.c line-cells.c -o count-the-caption.exe
.\count-the-caption.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra count-the-caption.c line-cells.c -o count-the-caption
./count-the-caption
```

## 4. Check the result

Compare your terminal with this example.

```text
8
21
7
13
12
```

The first count includes the comma in `id,title`. The next count includes both spaces in `8,East entrance lobby`. Neither count includes the ending. The guard at `SIZE_MAX` prevents the counter from wrapping round to zero.

![The second line has 21 printable bytes.](../../../assets/illustrations/office-video/proofs-count-the-caption-result.png)

## 5. Try one change

Insert one blank line just below the heading in a practice copy. Save and run the program again. The first three results should now be 8, 0 and 21.

[Previous](02-one-byte-forward.md) · [Next](04-widest-print.md) · [Course contents](index.md) · [Office conversation 519](../../../videos/scripts/meet-umicom/519-count-the-caption.md)
