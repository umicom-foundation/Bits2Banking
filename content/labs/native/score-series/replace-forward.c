/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/replace-forward.c
 *
 * PURPOSE:
 *   Replace the forward branch only when the user chooses a new line.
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

int main(void)
{
    struct history h = {0};
    for (size_t n = 9; n <= 11; ++n)
        jump_to(&h, 13, n);
    go_back(&h);
    printf("Before: %zu  Forward %d\n", selected(&h), can_next(&h));
    jump_to(&h, 13, 7);
    printf("After: %zu  Forward %d\n", selected(&h), can_next(&h));
    return selected(&h) != 7 || can_next(&h);
}
