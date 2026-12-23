/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/find-statement.c
 *
 * PURPOSE:
 *   Find a saved division in the revised listing using its exact text.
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
    const char *key = line_at(&before, 10);
    size_t number;
    if (!key || find_text(&after, key, &number) != UNIQUE)
        return 1;
    printf("Division moved to line %zu\n", number);
    return 0;
}
