/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-types/score_types.c
 *
 * PURPOSE:
 *   Use the standard size type for an array count and a loop index.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stddef.h>
#include <stdio.h>

int main(void)
{
    const int scores[] = {72, 73, 33};
    size_t count = sizeof scores / sizeof scores[0];
    double sum = 0.0;

    for (size_t i = 0; i < count; ++i) {
        sum += scores[i];
    }
    printf("Count = %zu\n", count);
    printf("Mean = %.2f\n", sum / count);
    return 0;
}
