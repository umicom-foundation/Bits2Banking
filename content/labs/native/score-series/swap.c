/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/swap.c
 *
 * PURPOSE:
 *   Exchange two caller-owned integers by passing their addresses.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

void swap(int *a, int *b)
{
    int saved = *a;
    *a = *b;
    *b = saved;
}

int main(void)
{
    int first = 72;
    int second = 73;
    printf("Before: %d %d\n", first, second);
    swap(&first, &second);
    printf("After: %d %d\n", first, second);
    return 0;
}
