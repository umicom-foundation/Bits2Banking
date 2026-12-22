/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/average/condition.c
 *
 * PURPOSE:
 *   Use the return value of scanf to select a path through an if statement.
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
    float a, b, c;
    printf("Enter three numbers: ");
    int count = scanf("%f %f %f", &a, &b, &c);

    if (count == 3) {
        printf("Mean = %.2f\n", (a + b + c) / 3.0);
    } else if (count == EOF) {
        puts("Input ended or failed before the first number.");
        return 1;
    } else {
        printf("Numbers read = %d\n", count);
        return 1;
    }
    return 0;
}
