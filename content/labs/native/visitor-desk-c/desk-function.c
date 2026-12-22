/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/visitor-desk-c/desk-function.c
 *
 * PURPOSE:
 *   Separate a pure calculation from the terminal that displays its result.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static int delayed(int requests, int available)
{
    if (requests > available) {
        return requests - available;
    }
    return 0;
}

int main(void)
{
    printf("East: %d delayed\n", delayed(6, 4));
    printf("West: %d delayed\n", delayed(3, 4));
    return 0;
}
