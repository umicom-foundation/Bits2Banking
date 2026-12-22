/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/count_equal.c
 *
 * PURPOSE:
 *   Count matching elements.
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
    int a[] = {72, 73, 33, 72};
    unsigned matches = 0;
    for (int i = 0; i < 4; ++i)
        if (a[i] == 72) ++matches;
    printf("%u\n", matches);
    return 0;
}
