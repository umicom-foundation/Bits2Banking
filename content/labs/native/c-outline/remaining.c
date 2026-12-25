/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-outline/remaining.c
 *
 * PURPOSE:
 *   Follow a calculation through GCC and Clang.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>
#define PLANNED 6

int remaining(int total, int done)
{
    return total - done;
}

int main(void)
{
    printf("Remaining: %d\n", remaining(PLANNED, 4));
    return 0;
}
