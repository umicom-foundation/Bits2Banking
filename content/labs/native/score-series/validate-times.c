/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/validate-times.c
 *
 * PURPOSE:
 *   Check the complete input before opening any output stream.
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
    if (argc != 2)
        return 1;
    struct time_report r = {0};
    int status = load_times(argv[1], &r);
    printf("Status %d\n", status);
    printf("Stored %zu\n", r.count);
    return status;
}
