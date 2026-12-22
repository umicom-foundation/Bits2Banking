/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/placement.c
 *
 * PURPOSE:
 *   Move a picture while keeping the other records in their previous order.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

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
