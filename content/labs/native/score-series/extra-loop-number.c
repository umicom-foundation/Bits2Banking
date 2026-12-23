/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/extra-loop-number.c
 *
 * PURPOSE:
 *   Compare positions before and after the nested loops entry is included.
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
    const int first[] = {41, 42, 50};
    const int full[] = {41, 42, 43, 50};
    size_t n = sizeof first / sizeof first[0];
    for (size_t i = 0; i < n; ++i)
        printf("Row %zu  %d  %d\n", i + 1, first[i], full[i]);
    printf("Unpaired %d\n", full[n]);
    return 0;
}
