/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/same-again.c
 *
 * PURPOSE:
 *   Distinguish an occurrence in the history from the photograph it refers to.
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

static void position(const struct Trail *t)
{
    if (t->count)
        printf("Visit %zu of %zu  Photo %d\n",
               t->current + 1, t->count, on_screen(t));
}

int main(void)
{
    struct Trail t = {0};
    visit(&t, 12);
    visit(&t, 17);
    visit(&t, 17);
    position(&t);
    while (go_back(&t)) position(&t);
    return 0;
}
