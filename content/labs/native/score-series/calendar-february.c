/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/calendar-february.c
 *
 * PURPOSE:
 *   Use the Gregorian leap-year rules to determine the length of February.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "civil-day.h"
#include <stdio.h>

int main(void)
{
    const int years[] = {1900, 2000, 2024, 2025};
    for (size_t i = 0; i < sizeof years / sizeof years[0]; ++i)
        printf("%d: %d days\n", years[i], month_days(years[i], 2));
    return 0;
}
