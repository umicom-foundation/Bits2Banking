/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-types/initialise.c
 *
 * PURPOSE:
 *   Compare named member initialisation with an omitted integer member.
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
typedef struct fraction Fraction;

int main(void)
{
    Fraction complete = {
        .denominator = 3,
        .numerator = 72 + 73 + 33
    };
    Fraction partial = { .numerator = complete.numerator };

    printf("Complete = %d/%d\n", complete.numerator, complete.denominator);
    printf("Omitted denominator = %d\n", partial.denominator);
    if (partial.denominator == 0) {
        puts("Cannot divide by zero");
    }
    return 0;
}
