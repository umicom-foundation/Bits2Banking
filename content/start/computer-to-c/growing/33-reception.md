<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/33-reception.md

PURPOSE:
Prepare a caption index that keeps each heading tied to its printed page.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Give reception a title index

Open a guide at the back. Suppose you know the name of the place you need, but have no idea where it appears in the photographs. An index is a list of names and the pages where you can find them. You can put the index in alphabetical order and still keep the guide in walking order.

## 1. Start with the guide you already have

Use [the photograph folder](00-files.md). The first example only needs the C compiler. The next two use `walk.csv` and its reader. Page 1 is the first picture after the heading. Its array index is 0.

1. Write Lift on a slip of paper. Underneath it, write 4.
2. Do the same for Loading bay on page 2.
3. Swap the two slips. The page numbers should travel with the names.

Try [comparing the headings](34-compare-captions.md), [swapping two slips](35-page-slips.md) and [filing a whole set](36-file-the-slips.md) before continuing below.

## 2. When a title appears twice

For [the two lifts](37-two-lifts.md), save the following three listings in your practice folder. Use plain text. Keep the first line and finish the last row with Enter.

### two-lifts.csv

```text
id,title
12,West door
30,Lift
8,East entry
17,Lift
```

Two different photographs can have the same title. Each has its own ID. Number 30 comes first in this book, even though 17 is a smaller number.

### caption-index.h

```c
#ifndef BTB_CAPTION_INDEX_H
#define BTB_CAPTION_INDEX_H

#include "record.h"
#include <stddef.h>

struct Slip {
    struct Picture picture;
    size_t page;
};

/* Use a separate output array with room for capacity slips.
   A successful index is a snapshot. Rebuild it after a page changes.
   On failure (zero) no output slips are changed. */
int make_index(const struct Picture *items, size_t count,
               struct Slip *list, size_t capacity);

#endif
```

The caller supplies space for the slips and tells the function how many fit. Each slip copies the whole picture. The copy keeps the letters of the title because they live in an array inside the picture.

### caption-index.c

```c
#include "caption-index.h"
#include <stdlib.h>
#include <string.h>

static int compare_slips(const void *first, const void *second)
{
    const struct Slip *left = first;
    const struct Slip *right = second;
    int order = strcmp(left->picture.title, right->picture.title);
    if (order != 0) return order;

    /* Equal titles still need a repeatable order. Compare page numbers
       directly so unsigned subtraction cannot wrap. */
    if (left->page < right->page) return -1;
    if (left->page > right->page) return 1;
    return 0;
}

int make_index(const struct Picture *items, size_t count,
               struct Slip *list, size_t capacity)
{
    if (count > capacity || (count && (!items || !list))) return 0;
    for (size_t i = 0; i < count; ++i) {
        list[i].picture = items[i];
        list[i].page = i + 1;
    }
    if (count > 1)
        qsort(list, count, sizeof list[0], compare_slips);
    return 1;
}
```

## 3. Follow the call to qsort

1. A capacity check comes first. For four pictures, a list with only three places makes `make_index` return 0 before writing anything.
2. The loop copies each photo and writes the page number next to it. Keep the array of slips separate from the pictures.
3. Read `qsort(list, count, sizeof list[0], compare_slips)` from left to right. Give it the array, the number of slips, the size in bytes of one slip and the function to call when it needs to compare two slips.
4. The comparison function receives addresses. The library works with many kinds of array, so the addresses come in as `const void *`. In this call they point to slips. The first two lines let us read them as such.
5. If both names match, compare their printed page numbers. Only matching names and matching page numbers compare equal. The return value of 1 from `make_index` tells us the list is ready. The library function `qsort` itself returns no value.

For [the shorter guide](38-refresh-slips.md) also use [the two short proof files](26-short-proof.md). For [the five-picture guide](39-desk-index.md), use the album and file reader from the [original setup](00-files.md). These programs use the byte order of consistently capitalised ASCII captions. Capitalisation, accents and language-specific sorting need separate decisions in a multilingual index.

[Previous exercise](32-check-positions.md) · [Compare two headings](34-compare-captions.md) · [Course contents](index.md)
