/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/report.c
 *
 * PURPOSE:
 *   Call the separately compiled function at the upper boundary.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>
#include "score.h"

int main(void)
{
    int score = 100;
    printf("Valid: %d\n", valid_score(score));
    return 0;
}
