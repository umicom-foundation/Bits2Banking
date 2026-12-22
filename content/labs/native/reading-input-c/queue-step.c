/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/queue-step.c
 *
 * PURPOSE:
 *   Use step to see how a caller’s value becomes a parameter.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static int add_request(int ready, int extra)
{
    int total = ready;
    total += extra;
    total += 1;
    return total;
}

static int prepare(int current)
{
    int queued = add_request(current, 3);
    return queued;
}

int main(void)
{
    int result = prepare(2);
    printf("Result: %d\n", result);
    return result != 5;
}
