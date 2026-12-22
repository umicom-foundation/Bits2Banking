/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/photo-date.c
 *
 * PURPOSE:
 *   Read the four, two and two digits of an envelope date before changing a saved value.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "photo-date.h"
#include <string.h>

static int shaped(const char *s)
{
    if (strlen(s) != 10) return 0;
    for (size_t i = 0; i < 10; ++i) {
        if (i == 4 || i == 7) {
            if (s[i] != '-') return 0;
        } else if (s[i] < '0' || s[i] > '9') {
            return 0;
        }
    }
    return 1;
}

/* The caller supplies one to four digits that have already been checked. */
static int decimal(const char *p, size_t count)
{
    int value = 0;
    for (size_t i = 0; i < count; ++i)
        value = value * 10 + (p[i] - '0');
    return value;
}

static int leap(int year)
{
    if (year % 400 == 0) return 1;
    if (year % 100 == 0) return 0;
    return year % 4 == 0;
}

static int month_days(int year, int month)
{
    static const int days[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    return days[month] + (month == 2 && leap(year));
}

enum DateReply read_date(const char *s, struct PhotoDate *out)
{
    if (!shaped(s)) return DATE_SHAPE;
    struct PhotoDate next = {decimal(s, 4), decimal(s + 5, 2), decimal(s + 8, 2)};
    if (next.year == 0) return DATE_YEAR;
    if (next.month < 1 || next.month > 12) return DATE_MONTH;
    int last = month_days(next.year, next.month);
    if (next.day < 1 || next.day > last) return DATE_DAY;
    *out = next;
    return DATE_OK;
}

const char *date_reply(enum DateReply r)
{
    switch (r) {
    case DATE_OK:    return "Ready";
    case DATE_SHAPE: return "Use YYYY-MM-DD";
    case DATE_YEAR:  return "Check year";
    case DATE_MONTH: return "Check month";
    case DATE_DAY:   return "Check day";
    }
    return "Check date";
}

int date_order(struct PhotoDate a, struct PhotoDate b)
{
    if (a.year != b.year) return a.year < b.year ? -1 : 1;
    if (a.month != b.month) return a.month < b.month ? -1 : 1;
    return (a.day > b.day) - (a.day < b.day);
}

int day_in_year(struct PhotoDate d)
{
    int n = d.day;
    for (int m = 1; m < d.month; ++m) n += month_days(d.year, m);
    return n;
}

long calendar_number(struct PhotoDate d)
{
    /* Count only finished years here. The month lengths already
       account for 29 February in the current year. */
    long y = d.year - 1L;
    return 365L * y + y / 4 - y / 100 + y / 400 + day_in_year(d);
}
