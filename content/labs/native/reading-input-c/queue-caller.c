/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/queue-caller.c
 *
 * PURPOSE:
 *   Read a backtrace and inspect the caller without running another instruction.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static int join_counts(int left, int right)
{
    return left + right;
}

static int arrange(int printed, int order)
{
    printf("At desk: %d and %d\n", printed, order);
    return join_counts(order, order);
}

int main(void)
{
    int total = arrange(2, 3);
    printf("Combined: %d\n", total);
    return total != 5;
}
