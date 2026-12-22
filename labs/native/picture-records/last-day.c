/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/last-day.c
 *
 * PURPOSE:
 *   Check a month before using it to look up a length in an array.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static int last_day(int month)
{
    const int days[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (month < 1 || month > 12) return 0;
    return days[month];
}

int main(void)
{
    int month = 4, day = 31;
    int last = last_day(month);
    if (!last) puts("Check month");
    else if (day < 1 || day > last) printf("Choose 1 to %d\n", last);
    else puts("Day accepted");
    return 0;
}
