/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/trace-ordinal.c
 *
 * PURPOSE:
 *   Trace the day number of 19 April 2024 through the preceding months.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "ordinal-day.h"
#include <stdio.h>

int main(void)
{
    struct date d = {2024, 4, 19};
    int total = 0;
    for (int m = 1; m < d.month; ++m) {
        total += month_days(d.year, m);
        printf("After month %d: %d\n", m, total);
    }
    printf("Day number: %d\n", ordinal(d));
    return total + d.day != ordinal(d);
}
