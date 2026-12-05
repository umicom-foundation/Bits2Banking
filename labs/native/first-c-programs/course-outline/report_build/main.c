/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/report_build/main.c
 *
 * PURPOSE:
 *   Demonstrate the complete native check-report project.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>

#include "report.h"

int main(void)
{
    unsigned pending;
    if (!report_remaining(8U, 5U, &pending)) {
        fputs("The report counts do not fit.\n", stderr);
        return EXIT_FAILURE;
    }

    printf("Pending checks: %u\n", pending);
    return EXIT_SUCCESS;
}
