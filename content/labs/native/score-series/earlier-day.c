/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/earlier-day.c
 *
 * PURPOSE:
 *   Compare calendar components in order of significance.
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
    struct date a = {2024, 7, 4}, b = {2026, 2, 27};
    printf("First against second: %d\n", day_order(a, b));
    printf("Second against first: %d\n", day_order(b, a));
    printf("Same date: %d\n", day_order(a, a));
    return 0;
}
