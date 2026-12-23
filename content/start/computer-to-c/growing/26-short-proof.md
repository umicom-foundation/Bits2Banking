<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/26-short-proof.md

PURPOSE:
Predict the surviving scores before removing an element in C.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Plan a removal before moving the records

Write down the five results from [five.csv](../../../labs/native/score-series/five.csv). You are going to remove the score recorded at position 2. First find its current index.

| Index | Original position | Score |
| --- | --- | --- |
| 0 | 3 | 33 |
| 1 | 1 | 72 |
| 2 | 2 | 73 |
| 3 | 4 | 100 |
| 4 | 5 | 0 |

1. Cover the row with score 73. Two rows follow it.
2. Move the pair 4 and 100 to index 2. Move 5 and 0 to index 3.
3. Count the rows that now belong to the list. There are four. The last active index is 3.

Try the same exercise for position 3. This time you should cover the very first row. Four pairs have to move. The position stored inside a record stays with the score when its index changes.

Start with the simplest case in the next lesson. Remove the last element and decide whether any other element needs to move.

[Previous](25-compare-space.md) · [Next](27-shorter-list.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Set up a four-photo proof and introduce the small helper for cutting one entry.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Make a shorter proof

Can we leave one photograph out of a printed guide and still keep it in the original file? Lay the four pictures on your desk in the order shown below. A proof is a draft that you check before printing.

## 1. Start with four photographs

Open the [practice folder](00-files.md). Use the ten record, row, sheet and CSV source and header files listed there. For these six examples you only need the original `walk.csv` data. Its first line names the two fields.

```text
id,title
12,West door
5,Loading bay
8,East entry
17,Lift
```

Read the picture numbers across the page. The first picture has ID 12, page number 1 and array index 0. Each number answers a different question.

## 2. Try the first two changes by hand

1. Cover the last line. You can still read the first three pictures.
2. Uncover it. This time cover the second line. Can you see the blank space?
3. Move the two lines below the gap up one place. Keep their order.

Follow [the last picture](27-shorter-list.md) and [a gap in the middle](28-close-gap.md) first. For those two programs the original support files are enough.

## 3. Save two files for the remaining examples

Save each listing under its heading in the same folder as `sheet.h`. The header describes what to keep. A `struct Cut` holds the complete picture and the position it used to occupy. Each picture stores its title inside the record, so copying the record also copies the letters.

### short-proof.h

```c
#ifndef BTB_SHORT_PROOF_H
#define BTB_SHORT_PROOF_H

#include "sheet.h"

struct Cut {
    struct Picture picture;
    size_t index;
};

/* Pass a validated sheet and separate storage for the saved picture.
   Return 1 for a cut, 0 if absent and -1 for an invalid argument.
   Only a successful cut changes either object. */
int set_aside(struct Sheet *book, int id, struct Cut *saved);

#endif
```

### short-proof.c

```c
#include "short-proof.h"
#include <string.h>

int set_aside(struct Sheet *book, int id, struct Cut *saved)
{
    if (!book || !saved || book->count > PLACES) return -1;
    size_t at = 0;
    while (at < book->count && book->items[at].id != id)
        ++at;
    if (at == book->count) return 0;

    /* Copy the value before the next picture takes its place. */
    saved->picture = book->items[at];
    saved->index = at;
    size_t after = book->count - at - 1;
    if (after != 0) {
        /* The ranges may share a slot. Move only the active suffix. */
        memmove(&book->items[at], &book->items[at + 1],
                after * sizeof book->items[0]);
    }
    --book->count;
    return 1;
}
```

## 4. Trace a call on paper

1. Look for picture 5. Start at index 0. Check the count before looking at each picture.
2. At index 1 the ID matches. Copy the record and index to `saved`.
3. Four records minus one earlier record minus the selected record leaves two to move. Multiply by the size of one picture because `memmove` takes a byte count.
4. Move indices 2 and 3 to 1 and 2. Decrease `count` once. The old last position is outside the draft now. Its contents have no meaning to the reader.

If the search reaches the count, it returns zero before subtracting or moving anything. Read `saved` only after a return value of 1. An invalid pointer argument such as a null destination or an impossible count yields −1. The helper expects a sheet already checked by the reader and separate storage for the cut.

[Compare the ways to add a record](25-compare-space.md) · [Start with the last picture](27-shorter-list.md) · [Course contents](index.md)

-->
