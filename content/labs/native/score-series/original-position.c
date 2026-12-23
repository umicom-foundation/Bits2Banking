/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/original-position.c
 *
 * PURPOSE:
 *   Look up the original position after the records have moved.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>
#include "results.h"

int main(void)
{
    struct table sorted = {3, {{3, 33}, {1, 72}, {2, 73}}};
    int i = index_of(&sorted, 1);
    if (i < 0)
        return 1;
    printf("At index 0: %d\n", sorted.rows[0].score);
    printf("Position 1: index %d, score %d\n", i, sorted.rows[i].score);
    return 0;
}
