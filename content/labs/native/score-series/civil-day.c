/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/civil-day.c
 *
 * PURPOSE:
 *   Keep Gregorian month lengths and date comparisons consistent across lessons.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "civil-day.h"

int is_leap(int year)
{
    if (year % 400 == 0)
        return 1;
    if (year % 100 == 0)
        return 0;
    return year % 4 == 0;
}

int month_days(int year, int month)
{
    static const int days[] = {31,28,31,30,31,30,31,31,30,31,30,31};
    if (month < 1 || month > 12)
        return 0;
    return days[month - 1] + (month == 2 && is_leap(year));
}

int valid_day(struct date d)
{
    return d.year >= 1753 && d.year <= 9999 &&
           d.day >= 1 && d.day <= month_days(d.year, d.month);
}

int day_order(struct date a, struct date b)
{
    if (a.year != b.year)
        return (a.year > b.year) - (a.year < b.year);
    if (a.month != b.month)
        return (a.month > b.month) - (a.month < b.month);
    return (a.day > b.day) - (a.day < b.day);
}
