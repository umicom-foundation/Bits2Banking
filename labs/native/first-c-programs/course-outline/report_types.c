/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/report_types.c
 *
 * PURPOSE:
 *   Give test-count variables a meaningful type name with typedef.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

typedef unsigned long check_count;

int main(void)
{
    check_count planned = 8UL;
    check_count completed = 5UL;
    check_count pending = planned - completed;

    printf("Planned: %lu\n", planned);
    printf("Completed: %lu\n", completed);
    printf("Pending: %lu\n", pending);
    return 0;
}
