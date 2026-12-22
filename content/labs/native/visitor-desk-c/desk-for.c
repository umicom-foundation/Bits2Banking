/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/visitor-desk-c/desk-for.c
 *
 * PURPOSE:
 *   Separate loop initialisation, continuation and increment by following a desk number.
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
    int desks = 4;
    for (int number = 1; number <= desks; ++number) {
        printf("Check desk %d.\n", number);
    }
    return 0;
}
