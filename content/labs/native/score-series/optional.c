/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/optional.c
 *
 * PURPOSE:
 *   Distinguish a missing pointer from the address of a valid zero.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

void show(const int *p)
{
    if (p == NULL) {
        puts("No score");
        return;
    }
    printf("Score: %d\n", *p);
}

int main(void)
{
    int score = 0;
    show(NULL);
    show(&score);
    return 0;
}
