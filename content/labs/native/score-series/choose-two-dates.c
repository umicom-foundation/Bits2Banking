/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/choose-two-dates.c
 *
 * PURPOSE:
 *   Parse two command-line dates before calculating their signed difference.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "parse-day.h"
#include "ordinal-day.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    struct date a, b;
    if (argc != 3 || !parse_day(argv[1], &a) || !parse_day(argv[2], &b)) {
        puts("Supply two valid dates as YYYY-MM-DD");
        return 1;
    }
    printf("End minus start: %ld\n", day_difference(a, b));
    return 0;
}
