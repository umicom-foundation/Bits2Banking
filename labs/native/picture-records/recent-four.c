/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/recent-four.c
 *
 * PURPOSE:
 *   Move the retained visits one place left in the correct order.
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

int main(void)
{
    const int photos[] = {12, 30, 17, 21, 8};
    struct Trail t = {0};
    for (size_t i = 0; i < sizeof photos / sizeof photos[0]; ++i)
        visit(&t, photos[i]);
    for (size_t i = 0; i < t.count; ++i)
        printf("Place %zu  Photo %d\n", i + 1, t.photo[i]);
    return 0;
}
