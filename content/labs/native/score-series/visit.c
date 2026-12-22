/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/visit.c
 *
 * PURPOSE:
 *   Trace the running total and divide it by the number of array elements.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

int main(void)
{
    int scores[] = {72, 73, 33};
    size_t count = sizeof scores / sizeof scores[0];
    int total = 0;
    for (size_t i = 0; i < count; ++i) {
        total += scores[i];
        printf("Index %zu: %d, total %d\n", i, scores[i], total);
    }
    printf("Mean: %.2f\n", (double)total / count);
    return 0;
}
