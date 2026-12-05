/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/count_checks_recursively.c
 *
 * PURPOSE:
 *   Trace the base case and return values of a recursive sum of test checks.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static unsigned sum_checks(const unsigned checks[], size_t count)
{
    if (count == 0U) {
        return 0U;
    }

    return checks[count - 1U] + sum_checks(checks, count - 1U);
}

int main(void)
{
    const unsigned checks[] = {4U, 2U, 3U};
    size_t group_count = sizeof checks / sizeof checks[0];
    printf("Total checks: %u\n", sum_checks(checks, group_count));
    return 0;
}
