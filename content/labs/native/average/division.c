/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/average/division.c
 *
 * PURPOSE:
 *   Compare integer division with floating-point division before assigning the result.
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
    int sum = 72 + 73 + 33;
    double first = sum / 3;
    double second = sum / 3.0;

    printf("Sum = %d\n", sum);
    printf("First = %.2f\n", first);
    printf("Second = %.2f\n", second);
    return 0;
}
