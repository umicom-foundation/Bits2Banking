/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/copy-to-four.c
 *
 * PURPOSE:
 *   Copy three complete records before calculating a new four-score mean.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "score-pair.h"
#include <stdio.h>

int main(void)
{
    const struct result original[] = {{3, 33}, {1, 72}, {2, 73}};
    struct result larger[4];
    for (size_t i = 0; i < 3; ++i)
        larger[i] = original[i];
    if (!read_pair("4,100", &larger[3]))
        return 1;
    int total = 0;
    for (size_t i = 0; i < 4; ++i)
        total += larger[i].score;
    printf("Total: %d\nMean: %.2f\n", total, total / 4.0);
    return 0;
}
