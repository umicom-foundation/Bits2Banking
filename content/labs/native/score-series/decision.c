/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/decision.c
 *
 * PURPOSE:
 *   Show how a function result differs from the exit status returned by main.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

int valid_score(int score)
{
    return score >= 0 && score <= 100;
}

int main(void)
{
    int score = 72;
    int valid = valid_score(score);
    printf("Valid: %d\n", valid);
    return 0;
}
