/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/range.c
 *
 * PURPOSE:
 *   Use a one-past pointer as the stopping position for the three scores.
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
    const int *end = scores + count;
    int total = 0;
    for (const int *p = scores; p != end; ++p)
        total += *p;
    printf("Total: %d\n", total);
    return 0;
}
