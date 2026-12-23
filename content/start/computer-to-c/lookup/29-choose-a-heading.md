<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/29-choose-a-heading.md

PURPOSE:
Read each keyword occurrence in source order before grouping names.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Mark the keywords in the average program

Open the [numbered average program](28-printed-index.md). Count blank lines as you go. Write down each keyword and its line number before opening `word-lines.c`. A leading zero in the margin keeps the columns aligned.

## 1. Read the declaration carefully

Line 3 has two keywords, `int` and `void`. The name `main` sits between them. Line 5 has one keyword, `float`, followed by five variable names.

![Read the declaration. int       void](../../../assets/illustrations/c-workshop/score-series/lookup-29-trace.svg)

## 2. Read `keyword-use.c`

Save these supporting files in the same folder. [word-lines.h](../../../labs/native/score-series/word-lines.h) and [word-lines.c](../../../labs/native/score-series/word-lines.c)

Save [keyword-use.c](../../../labs/native/score-series/keyword-use.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "word-lines.h"

int main(void)
{
    for (size_t i = 0; i < USES; ++i)
        printf("%d %s\n", occurrences[i].line, occurrences[i].word);
    return 0;
}
```

The array records the six occurrences in source order. The entries were transcribed from this listing. The program does not recognise tokens in arbitrary C files. Two entries can share a line and two lines can contain the same keyword.

### How `word-lines.c` works

Keep all six keyword occurrences in their original order. Sort a copy before grouping the line numbers by keyword.

#### word-lines.h

```c
#ifndef BTB_WORD_LINES_H
#define BTB_WORD_LINES_H
#include <stdio.h>

struct use { const char *word; int line; };
enum { USES = 6 };
extern const struct use occurrences[USES];
void sort_uses(struct use *out);
int print_lines(FILE *out);
#endif
```

#### word-lines.c

```c
#include "word-lines.h"
#include <stdlib.h>
#include <string.h>

/* Count blank lines in the average listing. These six entries were
   transcribed from its source. No C tokeniser is implied. */
const struct use occurrences[USES] = {
    {"int", 3}, {"void", 3}, {"float", 5},
    {"if", 7}, {"return", 8}, {"return", 12}
};

static int compare_use(const void *x, const void *y)
{
    const struct use *a = x;
    const struct use *b = y;
    int order = strcmp(a->word, b->word);
    if (order)
        return order;
    return (a->line > b->line) - (a->line < b->line);
}

void sort_uses(struct use *out)
{
    for (size_t i = 0; i < USES; ++i)
        out[i] = occurrences[i];
    qsort(out, USES, sizeof *out, compare_use);
}

int print_lines(FILE *out)
{
    struct use rows[USES];
    sort_uses(rows);
    for (size_t i = 0; i < USES; ++i) {
        if (i && !strcmp(rows[i - 1].word, rows[i].word)) {
            if (fprintf(out, ", %d", rows[i].line) < 0)
                return 0;
        } else {
            if (i && fputc('\n', out) == EOF)
                return 0;
            if (fprintf(out, "%s %d", rows[i].word, rows[i].line) < 0)
                return 0;
        }
    }
    return fputc('\n', out) != EOF;
}
```

## 3. Build and check the result

Choose one terminal in the folder containing `keyword-use.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra keyword-use.c word-lines.c -o keyword-use.exe
.\keyword-use.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra keyword-use.c word-lines.c -o keyword-use
./keyword-use
echo $?
```

![Follow the occurrence list. 3 void](../../../assets/illustrations/c-workshop/score-series/lookup-29-result.svg)

Circle both `return` statements. Identify the one that handles incomplete input. If your numbers are one lower, look for the blank line after the include directive.

[Practice guide](../../../simple-steps/print-a-caption-index.md) · [File and compiler reference](../../../wiki/caption-lookup.md)

[Previous](28-printed-index.md) · [Episode 268](../../../videos/scripts/meet-umicom/268-choose-a-heading.md) · [Next](30-print-the-gaps.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Print one heading for each group using the spelling on its earliest page.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Choose the printed spelling of a heading

Islam typed Lift on two pages and lift on another. Our search treats them alike. The index needs one heading and the editor wants the spelling from the first page in that group.

## 1. Look at the pages before printing

Look at the original `reception.csv`. Start on page 2 and make a note of the capital L. The matching photographs on pages 4 and 5 will go under that first heading. Keep Lift lobby separate.

![The first key lift points to the original title Lift on page 2.](../../../assets/illustrations/office-video/print-choose-a-heading-desk.png)

## 2. Save `choose-a-heading.c`

Use the [practice folder and support files](00-files.md). Read [the index instructions](28-printed-index.md).

```c
#include "desk-guide.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct DeskGuide guide = {0};
    if (!open_guide("reception.csv", &guide)) return 1;
    const struct Slip *slips = guide.list;
    for (size_t i = 0; i < guide.book.count; ++i) {
        const char *key = slips[i].picture.title;
        if (i > 0 && strcmp(slips[i - 1].picture.title, key) == 0)
            continue;
        size_t page = slips[i].page;
        puts(guide.book.items[page - 1].title);
    }
    close_guide(&guide);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra choose-a-heading.c desk-guide.c desk-key.c caption-range.c caption-index.c album-file.c album.c csv-picture.c record.c -o choose-a-heading.exe
.\choose-a-heading.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra choose-a-heading.c desk-guide.c desk-key.c caption-range.c caption-index.c album-file.c album.c csv-picture.c record.c -o choose-a-heading
./choose-a-heading
```

## 4. Check the result

Compare your terminal with this example.

```text
Bay lift
East entry
Lift
Lift lobby
Side ramp
West door
```

The index sorts matching keys by page number. The first slip in each group therefore points to the earliest page. When the current key equals the previous key, `continue` takes you straight to the next slip. At position zero there is no previous slip. The condition `i > 0` keeps that comparison from running.

![Lift and Lift lobby occupy separate lines.](../../../assets/illustrations/office-video/print-choose-a-heading-result.png)

## 5. Try one change

In your practice copy change only the title on page 2 to `LIFT`. Reopen the program. Expect LIFT in the third line and Lift lobby in the fourth. Restore the original spelling before continuing.

[Previous](28-printed-index.md) · [Next](30-print-the-gaps.md) · [Course contents](index.md) · [Office conversation 268](../../../videos/scripts/meet-umicom/268-choose-a-heading.md)

-->
