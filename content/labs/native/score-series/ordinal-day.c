/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/ordinal-day.c
 *
 * PURPOSE:
 *   Calculate elapsed calendar days without time zones or clock arithmetic.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "ordinal-day.h"

int ordinal(struct date d)
{
    int total = d.day;
    for (int m = 1; m < d.month; ++m)
        total += month_days(d.year, m);
    return total;
}

long day_difference(struct date start, struct date end)
{
    if (day_order(start, end) > 0)
        return -day_difference(end, start);
    if (start.year == end.year)
        return ordinal(end) - ordinal(start);
    /* Count after the start, every intervening year, and up to the end.
       The entire supported span is under four million days. */
    long days = 365 + is_leap(start.year) - ordinal(start);
    for (int year = start.year + 1; year < end.year; ++year)
        days += 365 + is_leap(year);
    return days + ordinal(end);
}
