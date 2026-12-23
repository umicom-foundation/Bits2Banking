/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/recover-reading.c
 *
 * PURPOSE:
 *   Recover hours and minutes from one nonnegative minute count.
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
    const int counts[] = {0, 2, 60, 545, 1439};
    for (size_t i = 0; i < sizeof counts / sizeof counts[0]; ++i) {
        int n = counts[i];
        printf("%4d -> %02d:%02d\n", n, n / 60, n % 60);
    }
    return 0;
}
