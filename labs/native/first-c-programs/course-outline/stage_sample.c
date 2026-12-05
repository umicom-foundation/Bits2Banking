/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/stage_sample.c
 *
 * PURPOSE:
 *   Keep a small test-plan calculation visible through GCC's build stages.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

#define REPORT_MULTIPLIER 2U

static unsigned planned_checks(unsigned complete, unsigned pending)
{
    unsigned subtotal = complete + pending;
    return subtotal * REPORT_MULTIPLIER;
}

int main(void)
{
    unsigned total = planned_checks(8U, 4U);
    printf("Planned checks: %u\n", total);
    return 0;
}
