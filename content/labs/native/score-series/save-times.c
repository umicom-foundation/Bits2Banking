/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/save-times.c
 *
 * PURPOSE:
 *   Create and reopen a report before confirming that its lines match.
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
    if (argc != 3) {
        puts("Supply input and new output paths");
        return 1;
    }
    struct time_report r;
    int status = load_times(argv[1], &r);
    if (status) {
        puts("Check input");
        return status;
    }
    status = create_times(argv[2], &r);
    if (status) {
        puts("Could not save a new report");
        return status;
    }
    status = check_times(argv[2], &r);
    if (status)
        puts("Readback failed");
    else
        printf("Verified %zu rows\n", r.count);
    return status;
}
