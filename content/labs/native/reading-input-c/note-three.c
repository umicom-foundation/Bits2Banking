/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/note-three.c
 *
 * PURPOSE:
 *   Distinguish a requested final quantity from a number of extra copies.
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
    int original = 3;
    int requested = 5;
    int difference = requested - original;

    printf("Original: %d\n", original);
    printf("Requested total: %d\n", requested);
    printf("Change: %+d\n", difference);
    return 0;
}
