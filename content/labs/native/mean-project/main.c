/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/mean-project/main.c
 *
 * PURPOSE:
 *   Calculate the mean of the three scores held in the original array.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "mean.h"
#include <stdio.h>

int main(void)
{
    const int scores[] = {72, 73, 33};
    size_t count = sizeof scores / sizeof scores[0];
    printf("Mean = %.2f\n", mean(scores, count));
    return 0;
}
