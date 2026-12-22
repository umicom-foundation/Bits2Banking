/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/copy.c
 *
 * PURPOSE:
 *   Separate an independent integer copy from access through a pointer.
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
    int copy = score;
    int *p = &score;
    copy = 33;
    printf("After copy edit: %d %d\n", score, copy);
    *p = 73;
    printf("After pointer edit: %d %d\n", score, copy);
    return 0;
}
