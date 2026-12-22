/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/display.c
 *
 * PURPOSE:
 *   Store a compatible function pointer and call two displays with the same score.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

void plain(int score)
{
    printf("%d\n", score);
}

void labelled(int score)
{
    printf("Score: %d\n", score);
}

int main(void)
{
    void (*display)(int) = plain;
    display(72);
    display = labelled;
    display(72);
    return 0;
}
