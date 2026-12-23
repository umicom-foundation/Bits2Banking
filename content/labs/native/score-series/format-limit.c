/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/format-limit.c
 *
 * PURPOSE:
 *   Check the output length before accepting a formatted score.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

static int show(int score, size_t capacity)
{
    char text[4];
    if (capacity == 0 || capacity > sizeof text)
        return 0;

    int n = snprintf(text, capacity, "%d", score);
    if (n < 0)
        return 0;
    if ((size_t)n >= capacity) {
        printf("Need %d digits plus the end marker\n", n);
        return 0;
    }
    printf("Complete: %s\n", text);
    return 1;
}

int main(void)
{
    int small = show(100, 3);
    int exact = show(100, 4);
    return small || !exact;
}
