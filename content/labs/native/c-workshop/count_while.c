/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/count_while.c
 *
 * PURPOSE:
 *   Follow a while loop.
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
    int count = 0;
    while (count < 3) {
        printf("%d\n", count);
        ++count;
    }
    return 0;
}
