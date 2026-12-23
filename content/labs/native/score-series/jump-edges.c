/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/jump-edges.c
 *
 * PURPOSE:
 *   Display the available directions for each cursor position.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "jump-list.h"
#include <stdio.h>

static void show(const struct history *h)
{
    printf("%zu  Back %d  Forward %d\n", selected(h), can_back(h), can_next(h));
}

int main(void)
{
    struct history h = {0};
    for (size_t n = 9; n <= 11; ++n)
        jump_to(&h, 13, n);
    show(&h);
    while (go_back(&h))
        show(&h);
    return 0;
}
