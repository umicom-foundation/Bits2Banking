/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/position.c
 *
 * PURPOSE:
 *   Use a zero-based subscript to read and then update the second score.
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
    printf("Second: %d\n", scores[1]);
    scores[1] = 100;
    printf("After edit: %d %d %d\n", scores[0], scores[1], scores[2]);
    return 0;
}
