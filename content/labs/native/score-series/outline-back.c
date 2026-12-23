/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/outline-back.c
 *
 * PURPOSE:
 *   Compare from the two ends even when the last entries occupy different rows.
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
    const int a[] = {41, 42, 50}, b[] = {41, 42, 43, 50};
    size_t na = sizeof a / sizeof a[0], nb = sizeof b / sizeof b[0];
    size_t back = 0;
    while (back < na && back < nb && a[na - 1 - back] == b[nb - 1 - back]) {
        printf("Matching rows %zu and %zu\n", na - back, nb - back);
        ++back;
    }
    printf("Common end %zu\n", back);
    return 0;
}
