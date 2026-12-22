/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/retry.c
 *
 * PURPOSE:
 *   Repeat a rejected entry without counting it as a valid zero.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>
#include "reader.h"

int main(void)
{
    for (;;) {
        int value = read_score();
        if (value == SCORE_END) {
            puts("No score received");
            return 1;
        }
        if (value == SCORE_ERROR) {
            fputs("Input error\n", stderr);
            return 2;
        }
        if (value == SCORE_INVALID) {
            puts("Try again");
            continue;
        }
        printf("Score: %d\n", value);
        return 0;
    }
}
