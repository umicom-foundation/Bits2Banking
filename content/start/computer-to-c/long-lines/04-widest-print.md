<!--
Umicom Bits2Banking
File: content/start/computer-to-c/long-lines/04-widest-print.md

PURPOSE:
Keep the first line number when two widths are equal.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Remember the longest line

Two photographs show different ends of a corridor. Their captions are about the same length. When you ask for the widest line, which example should the designer see?

## 1. Choose how to settle a tie

Open `corridor-list.txt`. Count the heading as line 1. On a piece of paper write the current line, its width and the widest line so far. Keep the earlier line when the widths tie.

![Lines two and three are tied at 30 characters.](../../../assets/illustrations/office-video/proofs-widest-print-desk.png)

## 2. Save `widest-print.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include <stdio.h>
#include "line-cells.h"
#include <stdint.h>

int main(void)
{
    FILE *in = fopen("corridor-list.txt", "rb");
    if (!in) {
        perror("corridor-list.txt");
        return 2;
    }
    int status = 0;
    struct Reader reader = {in, 0};
    size_t lines = 0, width = 0, best = 0, widest = 0;
    for (;;) {
        int c = read_cell(&reader);
        if (c == CELL_END) break;
        if (c >= 0 && width < SIZE_MAX) {
            ++width;
        } else if ((c == CELL_BREAK || c == CELL_LAST) && lines < SIZE_MAX) {
            ++lines;
            if (best == 0 || width > widest) {
                best = lines;
                widest = width;
            }
            width = 0;
        } else {
            status = 2;
            break;
        }
    }
    if (!status) {
        if (best) printf("Line %zu  Width %zu\n", best, widest);
        else puts("No lines");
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
gcc -std=c17 -Wall -Wextra widest-print.c line-cells.c -o widest-print.exe
.\widest-print.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra widest-print.c line-cells.c -o widest-print
./widest-print
```

## 4. Check the result

Compare your terminal with this example.

```text
Line 2  Width 30
```

The number 16 occupies two places. Include the comma, the three spaces and every letter. `best == 0` lets the first line win even if it is blank. After that, only a greater width can replace the winner.

![A strict comparison keeps the first widest line.](../../../assets/illustrations/office-video/proofs-widest-print-result.png)

## 5. Try one change

Change `width > widest` to `width >= widest`. Predict the result before compiling. Both corridor lines have width 30, so the later one now wins.

[Previous](03-count-the-caption.md) · [Next](05-column-on-demand.md) · [Course contents](index.md) · [Office conversation 520](../../../videos/scripts/meet-umicom/520-widest-print.md)
