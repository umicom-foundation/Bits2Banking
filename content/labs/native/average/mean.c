/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/average/mean.c
 *
 * PURPOSE:
 *   Pass an array and its length to a function and return the computed mean.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

static double mean(const int values[], size_t count)
{
    double sum = 0.0;
    for (size_t i = 0; i < count; ++i) {
        sum += values[i];
    }
    return sum / count;
}

int main(void)
{
    int scores[] = {72, 73, 33};
    size_t length = sizeof scores / sizeof scores[0];
    double result = mean(scores, length);
    printf("Mean = %.2f\n", result);
    return 0;
}
