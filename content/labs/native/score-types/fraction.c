/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-types/fraction.c
 *
 * PURPOSE:
 *   Keep the sum and count as an exact fraction until the display needs a decimal.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

struct fraction {
    int numerator;
    int denominator;
};

int main(void)
{
    struct fraction mean;
    mean.numerator = 72 + 73 + 33;
    mean.denominator = 3;

    if (mean.denominator == 0) {
        puts("No scores");
        return 0;
    }
    printf("Fraction = %d/%d\n", mean.numerator, mean.denominator);
    printf("Decimal = %.2f\n", (double)mean.numerator / mean.denominator);
    return 0;
}
