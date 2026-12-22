/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/photo-trail.c
 *
 * PURPOSE:
 *   Move between visits and start a new forward path only when the reader makes a choice.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "photo-trail.h"

int on_screen(const struct Trail *trail)
{
    return trail->count ? trail->photo[trail->current] : 0;
}

int go_back(struct Trail *trail)
{
    if (!trail->current) return 0;
    --trail->current;
    return 1;
}

int go_forward(struct Trail *trail)
{
    if (trail->current + 1 >= trail->count) return 0;
    ++trail->current;
    return 1;
}

void visit(struct Trail *trail, int id)
{
    /* A new choice after Back replaces the unused forward visits. */
    size_t next = trail->count ? trail->current + 1 : 0;
    if (next == TRAIL_LIMIT) {
        /* Copy towards the front before reusing the final place. */
        for (size_t i = 1; i < TRAIL_LIMIT; ++i)
            trail->photo[i - 1] = trail->photo[i];
        --next;
    }
    trail->photo[next] = id;
    trail->current = next;
    trail->count = next + 1;
}
