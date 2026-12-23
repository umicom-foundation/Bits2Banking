/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/show-statement.c
 *
 * PURPOSE:
 *   Read back the matching statement from the destination before displaying it.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "listing.h"
#include <stdio.h>

int main(void)
{
    struct listing before, after;
    if (!read_listing("average-before.txt", &before) ||
        !read_listing("average-after.txt", &after))
        return 2;
    const char *key = line_at(&before, 11);
    size_t number;
    if (!key || find_text(&after, key, &number) != UNIQUE)
        return 1;
    printf("%zu:%s\n", number, line_at(&after, number));
    return 0;
}
