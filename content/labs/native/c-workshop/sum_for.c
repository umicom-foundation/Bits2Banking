/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/sum_for.c
 *
 * PURPOSE:
 *   Add three scores with a for loop.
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
    int a[] = {72, 73, 33};
    int sum = 0;
    for (int i = 0; i < 3; ++i) {
        sum += a[i];
        printf("%d\n", sum);
    }
    return 0;
}
