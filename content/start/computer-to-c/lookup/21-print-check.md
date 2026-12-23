<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/21-print-check.md

PURPOSE:
Explain the membership, uniqueness and completeness checks for the C11 additions.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the seven additions before using a file

Use the [output of the table comparison](18-compare-piles.md) as your reference. Open [added.txt](../../../labs/native/score-series/added.txt) and compare each line. Keep the two underscores in `_Static_assert`.

```text
_Alignas
_Alignof
_Atomic
_Generic
_Noreturn
_Static_assert
_Thread_local
```

## What should the reader accept?

1. A spelling must appear in C11 and be absent from C99.
2. Each spelling may appear once.
3. The file must contain all seven additions. The loader accepts any order.

Try those rules by hand on [old-word.txt](../../../labs/native/score-series/old-word.txt), [twice.txt](../../../labs/native/score-series/twice.txt) and [short-words.txt](../../../labs/native/score-series/short-words.txt). In the first file inspect line 3. In the second compare lines 2 and 6. In the last, count the entries only after the end of the file.

Use the spelling to compare two lists in different orders. Use a line number to return to a particular place in one file.

[Previous](20-keep-working-guide.md) · [Next](22-read-the-refusal.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Set up the print proof, sorted page labels and a two-list comparison.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check a print proof

A proof is a copy you check before a guide goes to print. The printer has sent one with a repeated photograph number. Start with the short file so you can follow the program one line at a time.

## 1. Open the three files you already have

1. Use [the reception practice folder](00-files.md). Keep its source files together.
2. Open [the two editions and the rejected proof](14-compare-editions.md). You will need `reception.csv`, `revised.csv` and `repeat-id.csv`.
3. In the rejected proof, count the heading as line 1. Point to the first field on each of the next three lines. What number appears twice?

You can now [read the refusal](22-read-the-refusal.md) and [trace both lines](23-remember-a-line.md). Return here for the editor’s copy and the extra files when you reach them.

## 2. Prepare the signed copy for the third exercise

The editor has checked the back of each print. The confirmed numbers in proof order are 8, 30 and 12. Save this copy under its own name. If you have the recording kit, it is already in the source folder.

### editor-proof.csv

```text
id,title
8,East entry
30,Lift
12,West door
```

Use [the label check](24-check-the-labels.md) to compare the contents with the editor’s instructions. A program that accepts three valid IDs can still miss a typing error.

## 3. Keep a number and a page on the same slip

For [the sorted slips](25-keep-id-and-page.md), save the next two files beside `desk-guide.h`. A header describes the record and the function that fills it. Its matching C file contains the instructions. Compile only the C files listed in each lesson.

The guide accepts picture numbers 1 through 999, once each. There can be at most 999 labels. Reserving that many slots makes the limit visible here. The variable `count` tells us how many we may read. A different guide with no such limit would need a different storage plan.

### proof-pages.h

```c
#ifndef BTB_PROOF_PAGES_H
#define BTB_PROOF_PAGES_H

#include "desk-guide.h"

/* This guide format has at most 999 distinct picture numbers.
   Each set owns its values. No pointer into a closed guide survives. */
struct Label {
    int id;
    size_t page;
};

struct Pages {
    struct Label item[999];
    size_t count;
};

/* Supply a loaded guide and a destination. On success only the
   first count labels are in use, in increasing picture number order. */
int gather_pages(const struct DeskGuide *guide, const char *caption,
                 struct Pages *out);

#endif
```

### proof-pages.c

```c
#include "proof-pages.h"
#include <stdlib.h>

static int compare_id(const void *a, const void *b)
{
    const struct Label *x = a;
    const struct Label *y = b;
    if (x->id < y->id) return -1;
    if (x->id > y->id) return 1;
    return 0;
}

int gather_pages(const struct DeskGuide *guide, const char *caption,
                 struct Pages *out)
{
    struct DeskKey key;
    if (!guide || !guide->list || !out || !desk_key(caption, &key))
        return 0;
    struct Matches range = caption_range(guide->list, guide->book.count,
                                         key.text);
    size_t n = range.stop - range.first;
    if (n > sizeof out->item / sizeof out->item[0]) return 0;
    for (size_t i = 0; i < n; ++i) {
        const struct Slip *s = &guide->list[range.first + i];
        out->item[i] = (struct Label){s->picture.id, s->page};
    }
    /* Sorting whole labels preserves the page belonging to each ID. */
    if (n > 1) qsort(out->item, n, sizeof out->item[0], compare_id);
    out->count = n;
    return 1;
}
```

## 4. Compare a pair of lists

For [the page comparison](26-pair-the-pages.md) and [the printer’s request](27-answer-the-printer.md), save these two files as well. The walk starts with two positions at zero. Each refers to the next unread label on its side. Always give the function two lists sorted by ID with no repeats in either list.

### proof-walk.h

```c
#ifndef BTB_PROOF_WALK_H
#define BTB_PROOF_WALK_H

#include "proof-pages.h"

/* Begin with both positions at zero. Use the same two sets throughout.
   A page number of zero means the ID is absent from this heading. */
struct Walk {
    size_t old_pos;
    size_t new_pos;
};

struct Change {
    int id;
    size_t old_page;
    size_t new_page;
};

int next_change(const struct Pages *old, const struct Pages *next,
                struct Walk *walk, struct Change *out);

#endif
```

### proof-walk.c

```c
#include "proof-walk.h"

int next_change(const struct Pages *old, const struct Pages *next,
                struct Walk *walk, struct Change *out)
{
    const struct Label *a = walk->old_pos < old->count
                          ? &old->item[walk->old_pos] : NULL;
    const struct Label *b = walk->new_pos < next->count
                          ? &next->item[walk->new_pos] : NULL;
    if (!a && !b) return 0;
    /* Each nonempty set is ordered by unique ID. Take the smaller
       ID, or consume both labels if they describe the same print. */
    if (!b || (a && a->id < b->id)) {
        *out = (struct Change){a->id, a->page, 0};
        ++walk->old_pos;
    } else if (!a || b->id < a->id) {
        *out = (struct Change){b->id, 0, b->page};
        ++walk->new_pos;
    } else {
        *out = (struct Change){a->id, a->page, b->page};
        ++walk->old_pos;
        ++walk->new_pos;
    }
    return 1;
}
```

### Follow one call

Start with 17 on the old list and 30 on the new one. Since 17 is smaller, it cannot appear later in the new list. Return its old page and a zero for the new page. Move only the old position. The next two IDs now both read 30.

At the end of a list, the pointer on that side is `NULL`. When both pointers are empty the function returns before reading either. When only one is empty, the order of the checks matters. For example, if `!b` is true, C skips the right side of `||`. The first branch can take the old label without reading a missing new one.

[Start with the message](22-read-the-refusal.md) · [Previous](20-keep-working-guide.md) · [Course contents](index.md)

-->
