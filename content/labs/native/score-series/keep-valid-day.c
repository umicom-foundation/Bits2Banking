/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/keep-valid-day.c
 *
 * PURPOSE:
 *   Demonstrate why a rejected date leaves the previous value intact.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "parse-day.h"
#include <stdio.h>

int main(void)
{
    struct date current;
    if (!parse_day("2024-02-29", &current))
        return 1;
    int accepted = parse_day("2024-02-30", &current);
    printf("Accepted %d\n", accepted);
    printf("Kept %04d-%02d-%02d\n", current.year, current.month, current.day);
    return 0;
}
