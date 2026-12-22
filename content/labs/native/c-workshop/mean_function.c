/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/mean_function.c
 *
 * PURPOSE:
 *   Return a mean from a function.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

static double mean(int sum, int count)
{
    return (double)sum / count;
}

int main(void)
{
    printf("%.2f\n", mean(72 + 73 + 33, 3));
    return 0;
}
