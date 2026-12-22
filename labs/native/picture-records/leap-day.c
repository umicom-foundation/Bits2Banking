/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/leap-day.c
 *
 * PURPOSE:
 *   Apply the Gregorian calendar rules, including the two century cases.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static int leap(int year)
{
    if (year % 400 == 0) return 1;
    if (year % 100 == 0) return 0;
    return year % 4 == 0;
}

int main(void)
{
    const int years[] = {1900, 2000, 2023, 2024, 2100};
    for (size_t i = 0; i < sizeof years / sizeof years[0]; ++i)
        printf("%d  February %d\n", years[i], 28 + leap(years[i]));
    return 0;
}
