/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/two-histories.c
 *
 * PURPOSE:
 *   Keep separate locations for the original and revised versions.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "jump-list.h"
#include "listing.h"
#include <stdio.h>

int main(void)
{
    struct listing a, b;
    if (!read_listing("average-before.txt", &a) ||
        !read_listing("average-after.txt", &b))
        return 2;
    struct history first = {0}, second = {0};
    jump_to(&first, a.count, 9);
    jump_to(&first, a.count, 10);
    jump_to(&second, b.count, 11);
    if (!go_back(&first))
        return 1;
    printf("Original: %zu\nRevised: %zu\n", selected(&first), selected(&second));
    return selected(&second) != 11;
}
