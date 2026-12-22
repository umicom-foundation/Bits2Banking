/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/choose.c
 *
 * PURPOSE:
 *   Change a caller’s pointer to select the second score without editing its value.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

void select_score(const int **slot, const int *next)
{
    *slot = next;
}

int main(void)
{
    int scores[] = {72, 73, 33};
    const int *current = &scores[0];
    printf("Before: %d\n", *current);
    select_score(&current, &scores[1]);
    printf("After: %d\n", *current);
    printf("First: %d\n", scores[0]);
    return 0;
}
