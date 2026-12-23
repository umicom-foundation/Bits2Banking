/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/apply-choice.c
 *
 * PURPOSE:
 *   Use a decision and a range check to control assignment of a score.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

enum choice { CANCEL, APPLY };

static int review(int *current, int draft, enum choice action)
{
    if (action != APPLY || draft < 0 || draft > 100)
        return 0;
    *current = draft;
    return 1;
}

int main(void)
{
    int score = 72;
    int cancelled = review(&score, 33, CANCEL);
    printf("Cancel: %d\n", score);
    int invalid = review(&score, 101, APPLY);
    printf("Out of range: %d\n", score);
    int accepted = review(&score, 33, APPLY);
    printf("Apply: %d\n", score);
    return cancelled || invalid || !accepted || score != 33;
}
