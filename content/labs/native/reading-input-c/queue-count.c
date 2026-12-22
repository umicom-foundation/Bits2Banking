/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/queue-count.c
 *
 * PURPOSE:
 *   Separate opening an executable in the debugger from starting it.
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
    int ready = 2;
    int extra = 3;
    int total = extra + extra;

    printf("Ready %d, extra %d\n", ready, extra);
    printf("Expected 5, got %d\n", total);
    return total != 5;
}
