/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/short-proof.c
 *
 * PURPOSE:
 *   Close a gap in the active part of a picture sheet without changing the order of later pages.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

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
