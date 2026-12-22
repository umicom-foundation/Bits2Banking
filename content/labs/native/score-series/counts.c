/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/counts.c
 *
 * PURPOSE:
 *   Initialise integer counters with calloc and count repeated scores.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int scores[] = {72, 73, 33, 72};
    int *counts = calloc(101, sizeof *counts);
    if (!counts)
        return 1;
    for (size_t i = 0; i < sizeof scores / sizeof scores[0]; ++i) {
        int value = scores[i];
        if (value >= 0 && value <= 100)
            ++counts[value];
    }
    printf("72: %d\n73: %d\n100: %d\n", counts[72], counts[73], counts[100]);
    free(counts);
    return 0;
}
