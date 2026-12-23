<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/28-printed-index.md

PURPOSE:
Associate each keyword with the correct line of the three-number average example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Mark the keywords in the three-number average

Here is the [complete average example](../growing/33-reception.md) with line numbers in the margin. Keep the blank line after the header. If you want to compile the program, use the unnumbered version on that page.

```text
01   #include <stdio.h>
02
03   int main(void)
04   {
05       float a, b, c, d, average;
06       printf("Enter three numbers: ");
07       if (scanf("%f %f %f", &a, &b, &c) != 3)
08           return 1;
09       d = a + b + c;
10       average = d / 3.0;
11       printf("The average is %f\n", average);
12       return 0;
13   }
```

## Make an index by hand

1. Start at line 3. Record `int` and `void` separately, each with the number 3.
2. Find the type in the declaration of the five variables. Write it down once.
3. Find the keyword that makes the input check conditional. Then mark both places where the function returns.
4. Sort your six entries by spelling and group equal words. Use the same line numbers as the listing.

You should have five different keywords. The function names `printf` and `scanf` do not belong in this index. The earlier [function index](../growing/39-desk-index.md) answered a different question about this same program.

[Previous](27-answer-the-printer.md) · [Next](29-choose-a-heading.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Prepare the two files that print a caption index with compact page ranges.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Make an index for the back of the guide

Open the [original guide](00-files.md#receptioncsv). If a reader wants every photograph of the lift, which pages will you give them? Write the answer on a piece of paper. Keep it beside you while you put the index together.

## 1. Read the pages before writing any code

1. Start with the nine pictures in `reception.csv`. Ignore the column headings when numbering the photographs.
2. Write each new caption on a separate line. For an entry you have seen before, add its page to the line you started earlier. Treat capital and small letters alike when deciding where to put it.
3. Keep the spelling from the first page for each heading. Arrange the lines in alphabetical order. You should have six.
4. Cover the four lines that have only one page. The remaining two headings should be East entry and Lift. Find the gap in the Lift pages. Which photograph fills it?

[Choose a spelling](29-choose-a-heading.md), then [separate page numbers](30-print-the-gaps.md) and [shorten consecutive pages](31-consecutive-pages.md). Those three lessons use files you already have in [your practice folder](00-files.md).

### two-lifts.csv

For the extra exercise on commas, save the following four photographs as a separate file. If you already have this file from the first caption search, use that copy. Keep the nine-page guide for the remaining exercises.

```text
id,title
12,West door
30,Lift
8,East entry
17,Lift
```

## 2. Prepare the writer for lesson four

When you get to [Save a new copy](32-save-an-index.md), save the two files below in the same folder as `desk-guide.h`. If you copied the recording kit’s source folder, open the supplied copies instead. The last exercise checks the saved file against a separate list.

### printed-index.h

```c
#ifndef BTB_PRINTED_INDEX_H
#define BTB_PRINTED_INDEX_H

#include "desk-guide.h"
#include <stdio.h>

/* Pass a guide from open_guide and a writable stream. The caller
   still owns the guide and must check the final close of its file. */
int print_index(FILE *out, const struct DeskGuide *guide);

#endif
```

The caller chooses where the text goes. It passes an open stream to `print_index`. The writer can tell the caller about an error without closing a file it did not open.

### printed-index.c

```c
#include "printed-index.h"
#include <string.h>

static int print_pages(FILE *out, const struct Slip *list,
                       size_t first, size_t stop)
{
    for (size_t start = first; start < stop; ) {
        size_t last = start;
        /* The guide orders pages within a heading. Stay inside this
           heading even if the next one begins on the following page. */
        while (last + 1 < stop &&
               list[last + 1].page - list[last].page == 1)
            ++last;
        if (start != first && fputs(", ", out) == EOF) return 0;
        if (fprintf(out, "%zu", list[start].page) < 0) return 0;
        if (last != start && fprintf(out, "-%zu", list[last].page) < 0)
            return 0;
        start = last + 1;
    }
    return fputc('\n', out) != EOF;
}

int print_index(FILE *out, const struct DeskGuide *guide)
{
    const struct Slip *list = guide->list;
    size_t count = guide->book.count;
    for (size_t i = 0; i < count; ) {
        size_t stop = i + 1;
        const char *key = list[i].picture.title;
        while (stop < count && strcmp(list[stop].picture.title, key) == 0)
            ++stop;
        const char *title = guide->book.items[list[i].page - 1].title;
        if (fprintf(out, "%s  ", title) < 0 ||
            !print_pages(out, list, i, stop)) return 0;
        i = stop;
    }
    return 1;
}
```

## 3. Trace the line for Lift

1. The first slip for Lift identifies page 2. That page supplies the original spelling.
2. Advance `stop` while the heading remains the same. It stops at Lift lobby. The page on that slip belongs to the next heading.
3. Within this group the pages increase. The jump from 2 to 4 ends a run. The step from 4 to 5 continues one. Read the line as “two, four to five”.
4. Return to the outer loop with `i` at Lift lobby. Its printed line has just one page.

If any write fails, the writer returns zero. The caller still needs to close the file. Leave an incomplete proof aside and check the folder before trying a fresh copy.

[Start the first lesson](29-choose-a-heading.md) · [Previous](27-answer-the-printer.md) · [Course contents](index.md)

-->
