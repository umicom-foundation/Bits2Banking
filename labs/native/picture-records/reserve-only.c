/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/reserve-only.c
 *
 * PURPOSE:
 *   Initialise an empty album, request storage and release the allocation without reading unfilled slots.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "album.h"
#include <stdio.h>

static void show(const struct Album *book)
{
    printf("%zu pictures, %zu places\n", book->count, book->capacity);
}

int main(void)
{
    struct Album book = {0};
    show(&book);
    if (!reserve_places(&book, 8)) {
        puts("Could not reserve");
        return 1;
    }
    show(&book);
    release_album(&book);
    show(&book);
    return 0;
}
