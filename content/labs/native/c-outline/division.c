/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-outline/division.c
 *
 * PURPOSE:
 *   Why did the average lose its decimal places.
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
    const int count = 3;
    int total = 22;
    double first = total / count;
    double second = (double)total / count;

    printf("Whole quotient: %d\n", total / count);
    printf("Remainder: %d\n", total % count);
    printf("First mean: %.2f\n", first);
    printf("Second mean: %.2f\n", second);
    return 0;
}
