/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-types/report.c
 *
 * PURPOSE:
 *   Read the result status before printing the mean for zero and three scores.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "score_mean.h"
#include <stdio.h>

static void display(MeanResult result)
{
    switch (result.status) {
    case MEAN_EMPTY:
        puts("No scores");
        break;
    case MEAN_READY:
        printf("Mean = %.2f\n", result.value);
        break;
    }
}

int main(void)
{
    const Score scores[] = {72, 73, 33};
    size_t count = sizeof scores / sizeof scores[0];

    display(calculate_mean(scores, 0));
    display(calculate_mean(scores, count));
    return 0;
}
