/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/ambiguous-line.c
 *
 * PURPOSE:
 *   Refuse to select a line when the same sum appears twice.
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
    struct listing before, revised;
    if (!read_listing("average-before.txt", &before) ||
        !read_listing("two-sums.txt", &revised))
        return 2;
    const char *key = line_at(&before, 9);
    size_t number = 0;
    if (!key)
        return 1;
    enum search_result r = find_text(&revised, key, &number);
    printf("Ambiguous: %d\nDestination: %zu\n", r == AMBIGUOUS, number);
    return r != AMBIGUOUS || number != 0;
}
