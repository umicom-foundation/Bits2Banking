/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/reply-silence.c
 *
 * PURPOSE:
 *   Distinguish a missing reply from a confirmed refusal by comparing two possible histories.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static void simulate(int arrived, int reply_arrived)
{
    /* In this first model the queue accepts every order it receives. */
    int jobs = arrived ? 1 : 0;
    const char *screen = arrived && reply_arrived ? "accepted" : "waiting";
    printf("Desk: %s, queue jobs: %d\n", screen, jobs);
}

int main(void)
{
    simulate(0, 0);
    simulate(1, 0);
    simulate(1, 1);
    return 0;
}
