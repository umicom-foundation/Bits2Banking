/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/print-decline.c
 *
 * PURPOSE:
 *   Distinguish a destination refusal from a local validation error.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include "badge_send.h"

static int full_queue(void *state, const char *name, int copies)
{
    int *attempts = state;
    ++(*attempts);
    printf("Received: %s x %d\n", name, copies);
    return 0;
}

int main(void)
{
    int attempts = 0;
    enum Dispatch result =
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//         send_badges("Dana", 2, full_queue, &attempts);
        send_badges("Data", 2, full_queue, &attempts);
    printf("Declined: %d\n", result == DECLINED);
    printf("Attempts: %d\n", attempts);
    return result != DECLINED || attempts != 1;
}
