<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/32-print-order.md

PURPOSE:
Prepare the final exhibition list and a page placement function for the visitor guide.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# A second booklet for reception

The exhibition catalogue opens at West door. Reception wants visitors to find the lift without turning a page. Make a separate guide from the same photographs. A row in our file describes one photograph. You won’t need image files or a printer.

## 1. Lay out the pages

Use four slips of paper. Write the number and title from each data row on its own slip. Leave the heading out. Put them in the order given below. The first slip is the cover. Keep the number on the slip if you move it.

### walk.csv

```text
id,title
12,West door
5,Loading bay
8,East entry
17,Lift
```

Keep the checked exhibition proof from [the previous lesson](31-final-proof.md). In your [practice folder](00-files.md) make a new plain text file called `walk.csv` from the four approved rows above, including the heading. If you already have a file with that name, use a fresh folder. This list is also in the recording kit.

## 2. Begin with the page numbers

For lessons 194 to 197 copy the `csv-sheet`, `csv-picture`, `sheet`, `row` and `record` source and header pairs from the setup page into the same folder. [Find page four](33-page-number.md). Come back here just before episode 198.

## 3. Give the operation a name

A request names a photograph and a destination page. Four answers tell the caller whether anything moved. Put each listing below in its own file.

### placement.h

```c
#ifndef BTB_PICTURE_PLACEMENT_H
#define BTB_PICTURE_PLACEMENT_H
#include "sheet.h"

enum Placement { MOVED, IN_PLACE, NO_PAGE, NO_PICTURE };

/* Use a checked sheet with distinct picture IDs and one-based page numbers.
   A refused or unnecessary move leaves all records in their original order. */
enum Placement place_picture(struct Sheet *book, int id, size_t page);
#endif
```

### placement.c

```c
#include "placement.h"
#include <string.h>

enum Placement place_picture(struct Sheet *book, int id, size_t page)
{
    if (book->count > PLACES || page == 0 || page > book->count)
        return NO_PAGE;

    size_t from = 0;
    while (from < book->count && book->items[from].id != id) ++from;
    if (from == book->count) return NO_PICTURE;

    size_t to = page - 1;
    if (from == to) return IN_PLACE;

    /* Only the photographs between the two positions need to shift.
       Saving the selected value keeps its caption with its number. */
    struct Picture *items = book->items;
    struct Picture held = items[from];
    if (from > to) {
        memmove(&items[to + 1], &items[to],
                (from - to) * sizeof *items);
    } else {
        memmove(&items[from], &items[from + 1],
                (to - from) * sizeof *items);
    }
    items[to] = held;
    return MOVED;
}
```

The reader has already checked the sheet and its picture numbers. A page starts at one. Only subtract one after the page check. If the old index is larger, the intervening pictures slide right. If it is smaller, they slide left. In both directions we keep one record aside. Read `sizeof *items` as the space in bytes for one picture record.

| Move | Keep aside | Read indices | Write indices |
| --- | --- | --- | --- |
| Page 4 to page 2 | Lift | 1 and 2 | 2 and 3 |
| Page 2 to page 4 | Loading bay | 2 and 3 | 1 and 2 |

Both examples start from `walk.csv`. In the first, the largest destination index is 3. In the second, the largest source index is 3. A request for page 5 fails before we try either move.

## 4. Finish the booklet

Use [the placement example](37-place-photo.md) and [the sixteen checks](38-page-cases.md). For [the last program](39-visitor-proof.md), also bring over `edit`, `corrections` and `edition` with their headers. The output name must be unused. Keep the practice files separate from any real work.

[Previous](31-final-proof.md) · [Next](33-page-number.md) · [Course contents](index.md)
