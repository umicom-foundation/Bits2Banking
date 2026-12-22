/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/selection.c
 *
 * PURPOSE:
 *   Show that the pointer stores the address of the original score.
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
    printf("Address: %p\n", (void *)&score);
    printf("Stored: %p\n", (void *)p);
    printf("Same address: %d\n", p == &score);
    return 0;
}
