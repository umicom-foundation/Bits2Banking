/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/empty-view.c
 *
 * PURPOSE:
 *   Use the number of visits to decide whether there is a photograph to show.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "photo-trail.h"
#include <stdio.h>

static void describe(const struct Trail *trail)
{
    printf("Count %zu  Position %zu  ", trail->count, trail->current);
    int id = on_screen(trail);
    if (id) printf("Photo %d\n", id);
    else puts("No picture");
}

int main(void)
{
    struct Trail trail = {0};
    describe(&trail);
    visit(&trail, 12);
    describe(&trail);
    return 0;
}
