/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/compare-ordinal-years.c
 *
 * PURPOSE:
 *   Show why a day number needs a year before comparison.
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
    int first = 186, second = 58;
    printf("First day number larger: %d\n", first > second);
    printf("First date earlier: %d\n", day_order(a, b) < 0);
    return 0;
}
