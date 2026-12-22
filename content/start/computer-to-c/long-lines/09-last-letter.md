<!--
Umicom Bits2Banking
File: content/start/computer-to-c/long-lines/09-last-letter.md

PURPOSE:
Return the last piece of text once when the final newline is missing.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Recognise text at the end of a file

You type Lift and save. Another editor adds a newline when it saves. Both editors show the same four letters. What does a C program read after the t?

## 1. Make two samples in C

Look at `sample-lines.c` in the [practice folder](00-files.md). It creates a temporary binary stream, writes the requested number of bytes and returns to the beginning. `sizeof plain - 1` leaves out the zero that C adds to the array. The second sample includes `\n`.

![Only sample B has a line feed after Lift.](../../../assets/illustrations/office-video/proofs-last-letter-desk.png)

## 2. Save `last-letter.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "line-cells.h"
#include "sample-lines.h"

static int trace(const char *bytes, size_t length)
{
    FILE *in = sample_lines(bytes, length);
    if (!in) {
        fputs("Cannot prepare sample\n", stderr);
        return 2;
    }
    struct Reader reader = {in, 0};
    int status = 0;
    for (;;) {
        int c = read_cell(&reader);
        if (c >= 0) putchar(c);
        else if (c == CELL_BREAK) fputs(" [break]", stdout);
        else if (c == CELL_LAST) fputs(" [last]", stdout);
        else if (c == CELL_END) {
            puts(" [end]");
            break;
        } else {
            fputs("Sample read failed\n", stderr);
            status = 2;
            break;
        }
    }
    if (fclose(in)) status = 2;
    return status;
}

int main(void)
{
    const char plain[] = "Lift";
    const char ended[] = "Lift\n";
    if (trace(plain, sizeof plain - 1)) return 2;
    return trace(ended, sizeof ended - 1);
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra last-letter.c line-cells.c sample-lines.c -o last-letter.exe
.\last-letter.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra last-letter.c line-cells.c sample-lines.c -o last-letter
./last-letter
```

## 4. Check the result

Compare your terminal with this example.

```text
Lift [last] [end]
Lift [break] [end]
```

When a printable byte arrives, `within_line` becomes 1. At the end of the first sample the reader still owes us a line, so it returns `CELL_LAST` and clears that flag. The next call gives `CELL_END`. A newline clears the flag as soon as it is read.

![The two readers both reach end, but only one encountered an explicit break.](../../../assets/illustrations/office-video/proofs-last-letter-result.png)

## 5. Try one change

Replace `"Lift"` in `plain` with `""`. Expect just `[end]` on that row. Replace it with `"\n"`. Expect `[break] [end]`. If you see `Cannot prepare sample`, check whether the current environment allows a temporary file.

[Previous](08-two-more-prints.md) · [Next](10-ending-policy.md) · [Course contents](index.md) · [Office conversation 525](../../../videos/scripts/meet-umicom/525-last-letter.md)
