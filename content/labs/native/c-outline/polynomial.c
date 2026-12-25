/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-outline/polynomial.c
 *
 * PURPOSE:
 *   Evaluate a polynomial without a special library.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

static double evaluate(double x, size_t degree, const double c[])
{
    double value = c[degree];
    while (degree > 0) {
        --degree;
        value = value * x + c[degree];
    }
    return value;
}

int main(void)
{
    const double c[] = {4.0, 3.0, 2.0};
    const size_t count = sizeof c / sizeof c[0];
    printf("P(5) = %.0f\n", evaluate(5.0, count - 1, c));
    return 0;
}
