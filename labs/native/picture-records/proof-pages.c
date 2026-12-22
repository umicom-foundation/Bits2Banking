/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/proof-pages.c
 *
 * PURPOSE:
 *   Select a caption group in the guide and order a separate copy by picture number.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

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
