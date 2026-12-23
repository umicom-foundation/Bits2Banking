<!--
Umicom Bits2Banking
File: content/start/computer-to-c/long-lines/09-last-letter.md

PURPOSE:
Read the final title even when its last letter is followed immediately by EOF.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep the last byte before EOF

**What if the final title has no newline?**

## 1. Find the last letter

Look at the string for lesson 82. Its last word is `free`. The program writes the text to a temporary file using `fputs`. It adds no newline. `fseek` returns to the beginning before reading.

![Trace the final two reads. First EOF            deliver saved text](../../../assets/illustrations/c-workshop/score-series/wide-text-09-trace.svg)

## 2. Read `title-final-byte.c`

Save these supporting files in the same folder. [course-line.h](../../../labs/native/score-series/course-line.h) and [course-line.c](../../../labs/native/score-series/course-line.c)

Save [title-final-byte.c](../../../labs/native/score-series/title-final-byte.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "course-line.h"
#include <stdlib.h>

int main(void)
{
    FILE *io = tmpfile();
    if (!io)
        return 2;
    const char last[] = "82. Dynamic Memory Allocation: malloc, calloc, realloc and free";
    if (fputs(last, io) == EOF || fseek(io, 0, SEEK_SET)) {
        fclose(io);
        return 2;
    }
    struct course_line row = {0};
    enum course_read first = read_course_line(io, &row);
    if (first == COURSE_TEXT && row.size) {
        printf("Bytes %zu\n", row.size);
        printf("Last [%c]\n", row.text[row.size - 1]);
        printf("Has ending %d\n", row.ended);
    }
    enum course_read next = read_course_line(io, &row);
    free(row.text);
    if (fclose(io) || first != COURSE_TEXT || next != COURSE_END)
        return 2;
    puts("Next read reached the end");
    return 0;
}
```

End of input has two meanings for this reader. If it has accumulated text, it returns that final line with `ended` set to zero. A later call with no bytes left returns `COURSE_END`. Check `row.size` before subtracting one for the final byte.

## 3. Build and check the result

Choose one terminal in the folder containing `title-final-byte.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra title-final-byte.c course-line.c -o title-final-byte.exe
.\title-final-byte.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra title-final-byte.c course-line.c -o title-final-byte
./title-final-byte
echo $?
```

**Expected result**

![Check the last letter. Has ending 0](../../../assets/illustrations/c-workshop/score-series/wide-text-09-result.svg)

If the temporary file cannot be created or repositioned, the program returns 2. Run in an environment where the C library can create a temporary file.

**Try it yourself.** Add `\n` immediately before the closing double quote in the title string. Recompile. Predict which one of the four output lines changes. Why is the last letter still `e`?

[Practice guide](../../../simple-steps/check-a-long-proof.md) · [File and compiler reference](../../../wiki/long-lines.md)

[Previous](08-two-more-prints.md) · [Episode 525](../../../videos/scripts/meet-umicom/525-last-letter.md) · [Next](10-ending-policy.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Return the last piece of text once when the final newline is missing.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
