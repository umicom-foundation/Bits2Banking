/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/keep-forward.c
 *
 * PURPOSE:
 *   Check that refusing an out-of-range jump leaves Forward available.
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
    jump_to(&h, 13, 10);
    jump_to(&h, 13, 11);
    go_back(&h);
    int ok = jump_to(&h, 13, 14);
    printf("Accepted: %d\nCurrent: %zu\n", ok, selected(&h));
    int moved = go_next(&h);
    printf("Forward: %zu\n", selected(&h));
    return ok || !moved || selected(&h) != 11;
}
