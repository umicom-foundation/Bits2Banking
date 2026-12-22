/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/average/repeat.c
 *
 * PURPOSE:
 *   Trace the loop condition, running total and count through three iterations.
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
    int count = 0;
    double total = 0.0;

    while (count < 3) {
        double value;
        printf("Number %d: ", count + 1);
        if (scanf("%lf", &value) != 1) {
            puts("A number was expected.");
            return 1;
        }
        total += value;
        count += 1;
    }
    printf("Mean = %.2f\n", total / count);
    return 0;
}
