/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/queue-next.c
 *
 * PURPOSE:
 *   Read a running count before and after a single source line.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static int add_groups(int count)
{
    count += 3;
    count += 1;
    return count;
}

int main(void)
{
    int total = add_groups(2);
    printf("Queued: %d\n", total);
    return total != 6;
}
