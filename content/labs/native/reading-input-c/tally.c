/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/tally.c
 *
 * PURPOSE:
 *   Build one report from the occupied rows of a visitor desk.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "tally.h"

int tally_requests(const struct Desk *desk, struct Tally *result)
{
    if (!desk || !result || desk->used > DESK_LIMIT) {
        return 0;
    }
    struct Tally next = {0};
    for (size_t i = 0; i < desk->used; ++i) {
        int q = desk->rows[i].copies;
        /* Check before indexing. A caller can supply a desk built in memory
           without going through the file reader. Slot zero stays unused. */
        if (q < 1 || q > MOST_COPIES) {
            return 0;
        }
        ++next.requests;
        next.copies += (size_t)q;
        ++next.frequency[q];
    }
    /* At most ten requests of five copies each fit in this desk. */
    *result = next;
    return 1;
}
