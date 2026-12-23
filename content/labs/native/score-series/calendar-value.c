/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/calendar-value.c
 *
 * PURPOSE:
 *   Pass one complete calendar date to a display function.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

struct date { int year, month, day; };

static void show(struct date d)
{
    printf("%d/%d/%d\n", d.month, d.day, d.year);
}

int main(void)
{
    struct date first = {2024, 7, 4};
    struct date second = {2026, 2, 27};
    show(first);
    show(second);
    return 0;
}
