/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/trace_batch.c
 *
 * PURPOSE:
 *   Demonstrate a repeatable wrong result for the introductory debugger exercise.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static int completed_checks(int planned, int pending)
{
    /* This example deliberately demonstrates a wrong result.
     * The lesson traces the operands before correcting the operator. */
    int completed = planned + pending;
    return completed;
}

int main(void)
{
    int completed = completed_checks(5, 3);
    printf("Completed checks: %d\n", completed);
    return 0;
}
