/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/average/iterate.c
 *
 * PURPOSE:
 *   Trace the initialisation, comparison and update in a for statement.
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
    int scores[] = {72, 73, 33};
    size_t count = sizeof scores / sizeof scores[0];
    double total = 0.0;

    for (size_t i = 0; i < count; ++i) {
        total += scores[i];
        printf("%zu  %d  %.0f\n", i, scores[i], total);
    }
    printf("Mean = %.2f\n", total / count);
    return 0;
}
