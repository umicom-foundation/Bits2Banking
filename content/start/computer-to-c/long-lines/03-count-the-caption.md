<!--
Umicom Bits2Banking
File: content/start/computer-to-c/long-lines/03-count-the-caption.md

PURPOSE:
Extend a saved prefix without losing the original pointer on failure.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep a prefix while growing a string

**Why use a second pointer for realloc?**

## 1. Separate the prefix and the rest

Read the complete title of lesson 11 in the program. The first 63 bytes end with a space after `Their`. The remaining 16 bytes spell `Sizes and Ranges`. The complete string needs 80 bytes including its zero.

![Keep the original pointer until success. Failure            free the original block](../../../assets/illustrations/c-workshop/score-series/wide-text-03-trace.svg)

## 2. Read `title-grow.c`

Save [title-grow.c](../../../labs/native/score-series/title-grow.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    const char title[] =
        "11. Fundamental Data Types: int, char, float and double, Their Sizes and Ranges";
    size_t used = 63;
    char *text = malloc(used + 1);
    if (!text)
        return 2;
    memcpy(text, title, used);
    text[used] = '\0';
    printf("Saved %zu bytes\n", strlen(text));
    char *more = realloc(text, sizeof title);
    if (!more) {
        free(text);
        return 2;
    }
    text = more;
    /* Include the terminator when copying the remaining bytes. */
    memcpy(text + used, title + used, sizeof title - used);
    printf("Added [%s]\n", text + used);
    printf("Complete %zu bytes\n", strlen(text));
    free(text);
    return 0;
}
```

The first allocation holds the prefix and a zero. `realloc` can move the allocation. If the nonzero request fails, `more` is null and `text` still owns the original block. If it succeeds, use the returned pointer from then on. The second copy starts at index 63 and includes the new terminator.

## 3. Build and check the result

Choose one terminal in the folder containing `title-grow.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra title-grow.c -o title-grow.exe
.\title-grow.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra title-grow.c -o title-grow
./title-grow
echo $?
```

**Expected result**

![Restore the rest of the title. Added \[Sizes and Ranges\]](../../../assets/illustrations/c-workshop/score-series/wide-text-03-result.svg)

If an allocation fails the program returns 2. A successful demonstration prints the prefix length, added text and complete length.

**Try it yourself.** Change `used` from 63 to 57, which is the index of the first letter of `Their`. Compile again. The added part should now begin with `Their`. Confirm that the complete length remains 79. Keep `used` within the title.

[Practice guide](../../../simple-steps/check-a-long-proof.md) · [File and compiler reference](../../../wiki/long-lines.md)

[Previous](02-one-byte-forward.md) · [Episode 519](../../../videos/scripts/meet-umicom/519-count-the-caption.md) · [Next](04-widest-print.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Translate LF and CRLF into one instruction to finish the current line.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
