/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/next-position.c
 *
 * PURPOSE:
 *   Advance by the number of rows just displayed and recognise when the last page has been reached.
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
    size_t total = 5;
    size_t start = 0;
    while (start < total) {
        size_t left = total - start;
        size_t shown = left < 2 ? left : 2;
        printf("Start %zu, show %zu\n", start, shown);
        start += shown;
    }
    printf("Reached %zu. Stop.\n", start);
    return 0;
}
