/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/address.c
 *
 * PURPOSE:
 *   Display a score and the address of the integer storing it.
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
    printf("Score: %d\n", score);
    printf("Address: %p\n", (void *)&score);
    return 0;
}
