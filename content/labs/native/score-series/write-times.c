/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/write-times.c
 *
 * PURPOSE:
 *   Write every validated reading to an unused filename in the original order.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "utc-report.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 3)
        return 1;
    struct time_report r;
    int status = load_times(argv[1], &r);
    if (status)
        return status;
    status = create_times(argv[2], &r);
    if (status)
        puts("Check the output file");
    else
        printf("Wrote %zu rows\n", r.count);
    return status;
}
