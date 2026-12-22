<!--
Umicom Bits2Banking
File: content/start/computer-to-c/compare-lines/13-a-line-ends.md

PURPOSE:
Distinguish the end of one line from the end of a whole file.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Describe the end of a shorter string

Both sheets have five lines. On line 4 the printer’s caption stops after Lift. Looking for the first different character takes us to a place where the copy has no more characters to show.

## 1. Look one place past the t

Count `44,Lift`. The text uses seven bytes. A C string needs one more byte for the zero that marks its end. In the original, the next character is a space. This is different from reaching the end of the whole file.

![The first different position has a space on the left and the terminator on the right.](../../../assets/illustrations/office-video/line-a-line-ends-desk.png)

## 2. Save `a-line-ends.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "paired-lines.h"
#include <stdio.h>

static void describe(char ch)
{
    if (ch == '\0') puts("End of line");
    else if (ch == ' ') puts("Space");
    else printf("[%c]\n", ch);
}

int main(void)
{
    const char *original = "44,Lift lobby";
    const char *copy = "44,Lift";
    size_t col = changed_column(original, copy);
    if (!col) {
        puts("Same text");
        return 0;
    }
    printf("Column %zu\nOriginal  ", col);
    describe(original[col - 1]);
    printf("Copy      ");
    describe(copy[col - 1]);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra a-line-ends.c paired-lines.c row.c -o a-line-ends.exe
.\a-line-ends.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra a-line-ends.c paired-lines.c row.c -o a-line-ends
./a-line-ends
```

## 4. Check the result

Compare your terminal with this example.

```text
Column 8
Original  Space
Copy      End of line
```

We can read the terminator itself. The comparison stops there and never reads past it. The zero byte belongs to the string in memory. It is not a zero digit in the file. The next call to the reader can still give us the ramp caption.

![Both files have a ramp caption after the shorter lift caption.](../../../assets/illustrations/office-video/line-a-line-ends-result.png)

## 5. Try one change

Use an empty string `""` for the copy. Expect column 1, the digit 4 on the left and the end of the line on the right. Then use `"44,Lift0"`. How does the printed digit differ from the end of a string?

[Previous](12-a-space-apart.md) · [Next](14-out-of-step.md) · [Course contents](index.md) · [Office conversation 513](../../../videos/scripts/meet-umicom/513-a-line-ends.md)
