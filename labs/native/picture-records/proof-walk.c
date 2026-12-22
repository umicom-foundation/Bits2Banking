/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/proof-walk.c
 *
 * PURPOSE:
 *   Walk two sets of labels without reading beyond either end or dropping the last picture.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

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
