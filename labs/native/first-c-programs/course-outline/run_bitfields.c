/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/run_bitfields.c
 *
 * PURPOSE:
 *   Store small run flags in fixed-width bitfields without depending on their raw layout.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

struct RunFlags {
    unsigned started : 1;
    unsigned outcome : 2;
    unsigned recorded : 1;
};

int main(void)
{
    struct RunFlags run = {0};
    run.started = 1U;
    run.outcome = 2U;
    run.recorded = 1U;

    printf("Started: %u\n", (unsigned)run.started);
    printf("Outcome code: %u\n", (unsigned)run.outcome);
    printf("Recorded: %u\n", (unsigned)run.recorded);
    return 0;
}
