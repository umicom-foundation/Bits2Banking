<!--
Umicom Bits2Banking
File: content/start/computer-to-c/long-lines/05-column-on-demand.md

PURPOSE:
Track a position with two counters while reading a file.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Stop at a chosen line and column

The printer is on the phone. You need to read back one letter on line 2. Follow the cursor down to that line and along to column 17.

## 1. Decide when the numbers change

Mark the first character as line 1, column 1. Ask about your position before you move. After a printable character advance the column. At a line break advance the line and put the column back at 1.

![Locate line two before counting to the l in lobby.](../../../assets/illustrations/office-video/proofs-column-on-demand-desk.png)

## 2. Save `column-on-demand.c`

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
    const size_t target_line = 2, target_column = 17;
    size_t line = 1, column = 1;
    for (;;) {
        int c = read_cell(&reader);
        if (c == CELL_ERROR || c == CELL_INVALID) {
            status = 2;
            break;
        }
        if (c == CELL_END) {
            puts("No such line");
            break;
        }
        if (c < 0) {
            if (line == target_line) {
                puts("No such column");
                break;
            }
            ++line;
            column = 1;
        } else if (line == target_line) {
            if (column == target_column) {
                printf("Line %zu  Column %zu  [%c]\n", line, column, c);
                break;
            }
            ++column;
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
gcc -std=c17 -Wall -Wextra column-on-demand.c line-cells.c -o column-on-demand.exe
.\column-on-demand.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra column-on-demand.c line-cells.c -o column-on-demand
./column-on-demand
```

## 4. Check the result

Compare your terminal with this example.

```text
Line 2  Column 17  [l]
```

Only count columns on the line you want. Brackets let you recognise a space. Because the targets here are positive constants, both counters stop at their targets. The rest of the file has not been checked.

![Column 16 contains a space, 17 a small l, and 22 lies outside the text.](../../../assets/illustrations/office-video/proofs-column-on-demand-result.png)

## 5. Try one change

Try column 16, then 22. Expect a space between the brackets on the first run and `No such column` on the second. Try line 6 to see `No such line`.

[Previous](04-widest-print.md) · [Next](06-two-long-captions.md) · [Course contents](index.md) · [Office conversation 521](../../../videos/scripts/meet-umicom/521-column-on-demand.md)
