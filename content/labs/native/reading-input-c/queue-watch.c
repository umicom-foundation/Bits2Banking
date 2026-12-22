/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/queue-watch.c
 *
 * PURPOSE:
 *   Follow a watched value across two separate writes.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static int queued = 2;

static void post(int requested)
{
    queued += requested;
    ++queued;
}

int main(void)
{
    post(3);
    printf("Queued: %d\n", queued);
    return queued != 5;
}
