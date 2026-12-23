/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/calendar-limits.c
 *
 * PURPOSE:
 *   Check the month before indexing a table of month lengths.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

static int days_in_2024(int month)
{
    const int days[] = {31,29,31,30,31,30,31,31,30,31,30,31};
    if (month < 1 || month > 12)
        return 0;
    return days[month - 1];
}

int main(void)
{
    const int months[] = {1, 2, 4, 12, 13};
    for (size_t i = 0; i < sizeof months / sizeof months[0]; ++i)
        printf("%d -> %d\n", months[i], days_in_2024(months[i]));
    return 0;
}
