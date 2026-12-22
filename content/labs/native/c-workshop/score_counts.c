/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/score_counts.c
 *
 * PURPOSE:
 *   Use an integer score as a checked index into a frequency table.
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
    const int scores[] = {72, 73, 33, 72};
    unsigned frequency[101] = {0};
    for (size_t i = 0; i < sizeof scores / sizeof scores[0]; ++i) {
        int value = scores[i];
        if (value < 0 || value > 100) return 1;
        ++frequency[value];
    }
    for (int value = 0; value <= 100; ++value)
        if (frequency[value] != 0)
            printf("%d: %u\n", value, frequency[value]);
    return 0;
}
