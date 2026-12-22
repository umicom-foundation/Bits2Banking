/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/queue-arguments.c
 *
 * PURPOSE:
 *   Use a breakpoint to check which two quantities reach a function.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static int combine(int ready, int extra)
{
    /* The broken example deliberately ignores the first number. */
    (void)ready;
    return extra + extra;
}

int main(void)
{
    int printed = 2;
    int requested = 3;
    int total = combine(printed, requested);
    printf("Queue: %d\n", total);
    return total != 5;
}
