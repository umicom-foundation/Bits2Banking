/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/follow.c
 *
 * PURPOSE:
 *   Change a score through a pointer and read it by its original name.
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
    int score = 72;
    int *p = &score;
    printf("Before: %d\n", *p);
    *p = 73;
    printf("After: %d\n", score);
    return 0;
}
