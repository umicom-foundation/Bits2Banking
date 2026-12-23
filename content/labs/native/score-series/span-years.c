/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/span-years.c
 *
 * PURPOSE:
 *   Explain the published difference between July 2024 and February 2026.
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
    struct date a = {2024, 7, 4}, b = {2026, 2, 27};
    printf("Rest of 2024: %d\n", 366 - ordinal(a));
    printf("All of 2025: %d\n", 365 + is_leap(2025));
    printf("Start of 2026: %d\n", ordinal(b));
    printf("Elapsed: %ld\n", day_difference(a, b));
    return 0;
}
