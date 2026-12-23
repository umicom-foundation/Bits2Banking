/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-types/copy_fraction.c
 *
 * PURPOSE:
 *   Preserve the two-score fraction while extending a separate structure value.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

typedef struct fraction {
    int numerator;
    int denominator;
} Fraction;

int main(void)
{
    Fraction first_two = { .numerator = 72 + 73, .denominator = 2 };
    Fraction all_three;
    all_three = first_two;

    all_three.numerator += 33;
    ++all_three.denominator;

    printf("First two = %d/%d\n", first_two.numerator, first_two.denominator);
    printf("All three = %d/%d\n", all_three.numerator, all_three.denominator);
    return 0;
}
