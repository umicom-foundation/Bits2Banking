/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/check-labels.c
 *
 * PURPOSE:
 *   Keep membership and caption checks independent of the order chosen for printing.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "check-labels.h"
#include <string.h>

struct Differences check_labels(const struct Album *approved,
                                const struct Album *received)
{
    struct Differences result = {0};
    for (size_t i = 0; i < approved->count; ++i) {
        const struct Picture *p = &approved->items[i];
        const struct Picture *match = album_find(received, p->id);
        if (!match) ++result.missing;
        else if (strcmp(p->title, match->title)) ++result.wording;
    }
    /* Only report extra IDs here. Counting wording again would
       turn a single shortened caption into two discrepancies. */
    for (size_t i = 0; i < received->count; ++i) {
        if (!album_find(approved, received->items[i].id))
            ++result.extra;
    }
    return result;
}

int labels_agree(struct Differences result)
{
    return !result.missing && !result.extra && !result.wording;
}
