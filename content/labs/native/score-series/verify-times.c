/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/verify-times.c
 *
 * PURPOSE:
 *   Compare saved lines with the report expected from the input file.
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
    status = check_times(argv[2], &r);
    if (status == 2)
        puts("File error");
    else
        puts(status ? "Different report" : "All rows match");
    return status;
}
