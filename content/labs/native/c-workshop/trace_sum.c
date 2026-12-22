/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/trace_sum.c
 *
 * PURPOSE:
 *   Pause a C program before an addition and observe how one iteration changes the total.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

static int total(const int values[], size_t length)
{
    int sum = 0;
    for (size_t i = 0; i < length; ++i) {
        sum += values[i];
    }
    return sum;
}

int main(void)
{
    int scores[] = {72, 73, 33};
    printf("Total: %d\n", total(scores, 3));
    return 0;
}
