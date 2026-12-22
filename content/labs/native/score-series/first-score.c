/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/first-score.c
 *
 * PURPOSE:
 *   Use the first element address without losing the array length.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

void show(const int *values, size_t count)
{
    if (count != 0)
        printf("First: %d of %zu entries\n", *values, count);
}

int main(void)
{
    int scores[] = {72, 73, 33};
    show(scores, sizeof scores / sizeof scores[0]);
    return 0;
}
