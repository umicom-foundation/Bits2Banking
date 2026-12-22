/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/average/average.c
 *
 * PURPOSE:
 *   Read three floating-point numbers and display their arithmetic mean.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

/* Calculate Averages */
int main(void)
{
    float a, b, c, d, average;

    printf("Enter three numbers: ");
    if (scanf("%f %f %f", &a, &b, &c) != 3) {
        return 1;
    }

    d = a + b + c;
    average = d / 3.0;
    printf("The average is %f\n", average);
    return 0;
}
