/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/enter-calendar-day.c
 *
 * PURPOSE:
 *   Read one complete date from the terminal and check its validity.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "bounded.h"
#include "parse-day.h"

int main(void)
{
    char text[11];
    struct date d;
    puts("Date (YYYY-MM-DD)");
    enum line_state state = read_line(stdin, text, sizeof text);
    if (state == LINE_ERROR)
        return 2;
    if (state != LINE_OK || !parse_day(text, &d)) {
        puts("Check date");
        return 1;
    }
    printf("Year %d  Month %d  Day %d\n", d.year, d.month, d.day);
    return 0;
}
