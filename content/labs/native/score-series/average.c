/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/average.c
 *
 * PURPOSE:
 *   Calculate the mean only after three accepted whole-number scores.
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
    int total = 0;
    int count = 0;
    while (count < 3) {
        int value = read_score();
        if (value == SCORE_END) {
            puts("Need three scores");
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
        total += value;
        ++count;
    }
    printf("Total: %d\n", total);
    printf("Mean: %.2f\n", total / 3.0);
    return 0;
}
