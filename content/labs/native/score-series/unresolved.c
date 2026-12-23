/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/unresolved.c
 *
 * PURPOSE:
 *   Keep separate decisions for two conflicting scores.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "resolve-score.h"
#include <stdio.h>

int main(void)
{
    int pending[] = {
        decide(72, 73, 33) == CHECK,
        decide(73, 72, 33) == CHECK
    };
    printf("Before: %d\n", pending[0] + pending[1]);
    /* Record a review of the first position only. */
    pending[0] = 0;
    int left = pending[0] + pending[1];
    printf("Remaining: %d\nReady: %d\n", left, left == 0);
    return left != 1;
}
