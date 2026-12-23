<!--
Umicom Bits2Banking
File: content/start/computer-to-c/long-lines/04-widest-print.md

PURPOSE:
Reuse one allocation and remember the position of the longest course title.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Reuse memory for several titles

**Why does a shorter line still have a larger buffer?**

## 1. Label the three columns

The program prints the line number, the number of text bytes and the available capacity. Predict each column for the first two rows of `wide-reference.txt`. The reader starts with 64 bytes and doubles that capacity when another character and the terminator will no longer fit.

![Trace the growth decisions. Line 2 needs     80 so grow to 128](../../../assets/illustrations/c-workshop/score-series/wide-text-04-trace.svg)

## 2. Read `title-longest.c`

Save these supporting files in the same folder. [course-line.h](../../../labs/native/score-series/course-line.h) and [course-line.c](../../../labs/native/score-series/course-line.c)

Input for this exercise · [wide-reference.txt](../../../labs/native/score-series/wide-reference.txt)

Save [title-longest.c](../../../labs/native/score-series/title-longest.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "course-line.h"
#include <stdlib.h>

int main(void)
{
    FILE *in = fopen("wide-reference.txt", "rb");
    if (!in)
        return 2;
    struct course_line row = {0};
    size_t n = 0, longest = 0, position = 0;
    enum course_read state;
    while ((state = read_course_line(in, &row)) == COURSE_TEXT) {
        ++n;
        printf("%zu  %zu  %zu\n", n, row.size, row.capacity);
        if (!position || row.size > longest) {
            position = n;
            longest = row.size;
        }
    }
    free(row.text);
    if (fclose(in) || state != COURSE_END)
        return 2;
    if (position)
        printf("Longest line %zu  Bytes %zu\n", position, longest);
    else
        puts("Empty file");
    return 0;
}
```

At the start of each call the reader resets the length and keeps the allocation. A short line can reuse the larger block. The loop saves the longest length and line number, because the next read will overwrite the text. The reader stops on allocation trouble, invalid data or more than 4,095 text bytes. The caller releases the final block.

### How `course-line.c` works

When you need another character and a terminator, request a larger block. Reuse that block until reading ends. An unsuccessful read can leave an allocation that still needs to be freed.

<details markdown="1">
<summary>Read course-line.h</summary>

```c
#ifndef BTB_COURSE_LINE_H
#define BTB_COURSE_LINE_H
#include <stdio.h>

struct course_line {
    char *text;
    size_t size, capacity;
    int ended;
};

enum course_read { COURSE_FAILURE = -1, COURSE_END, COURSE_TEXT };

/* Start with {0}. Read the fields only after COURSE_TEXT. The caller
   frees text once after the last read, even if a read failed. */
enum course_read read_course_line(FILE *in, struct course_line *line);
#endif
```

</details>

<details markdown="1">
<summary>Read course-line.c</summary>

```c
#include "course-line.h"
#include <stdlib.h>

/* A ceiling of 4096 bytes includes the string terminator. All capacities
   are powers of two so doubling below the ceiling cannot overflow. */
static int reserve(struct course_line *line)
{
    if (line->size + 1 < line->capacity)
        return 1;
    if (line->capacity >= 4096)
        return 0;
    size_t next = line->capacity ? 2 * line->capacity : 64;
    char *grown = realloc(line->text, next);
    if (!grown)
        return 0;
    line->text = grown;
    line->capacity = next;
    return 1;
}

enum course_read read_course_line(FILE *in, struct course_line *line)
{
    line->size = 0;
    line->ended = 0;
    if (!line->capacity && !reserve(line))
        return COURSE_FAILURE;
    for (;;) {
        int ch = fgetc(in);
        if (ch == EOF) {
            if (ferror(in))
                return COURSE_FAILURE;
            if (!line->size)
                return COURSE_END;
            break;
        }
        if (ch == '\r') {
            ch = fgetc(in);
            if (ch != '\n')
                return COURSE_FAILURE;
        }
        if (ch == '\n') {
            line->ended = 1;
            break;
        }
        if (!ch || !reserve(line))
            return COURSE_FAILURE;
        line->text[line->size++] = (char)ch;
    }
    line->text[line->size] = '\0';
    return COURSE_TEXT;
}
```

</details>

## 3. Build and check the result

Choose one terminal in the folder containing `title-longest.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra title-longest.c course-line.c -o title-longest.exe
.\title-longest.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra title-longest.c course-line.c -o title-longest
./title-longest
echo $?
```

**Expected result**

![Read size and capacity separately. 3  63  128](../../../assets/illustrations/c-workshop/score-series/wide-text-04-result.svg)

Line 3 uses 63 text bytes in the larger block. The capacity stays at 128 until the caller frees it.

**Try it yourself.** Change the first capacity from 64 to 32 in a practice copy of `course-line.c`. Leave the ceiling at 4096. Follow the first line through two allocations. Does the first printed capacity change? Restore 64 afterwards.

[Practice guide](../../../simple-steps/check-a-long-proof.md) · [File and compiler reference](../../../wiki/long-lines.md)

[Previous](03-count-the-caption.md) · [Episode 520](../../../videos/scripts/meet-umicom/520-widest-print.md) · [Next](05-column-on-demand.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Keep the first line number when two widths are equal.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
