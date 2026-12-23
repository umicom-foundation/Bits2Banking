/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/calendar-query.c
 *
 * PURPOSE:
 *   Read repeated requests and distinguish a missing date from invalid input.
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
#include "day-file.h"
#include <stdio.h>

int main(void)
{
    struct day_list list;
    size_t bad;
    int status = read_days("calendar-checks.txt", &list, &bad);
    if (status)
        return status;
    char text[11];
    puts("Enter dates. Blank line to finish.");
    for (;;) {
        enum line_state state = read_line(stdin, text, sizeof text);
        if (state == LINE_END || (state == LINE_OK && !text[0]))
            return 0;
        if (state == LINE_ERROR)
            return 2;
        struct date key;
        if (state != LINE_OK || !parse_day(text, &key)) {
            puts("Invalid date");
            continue;
        }
        size_t i = find_day(&list, key);
        if (i == list.count)
            puts("No saved check");
        else
            show_row(&list.rows[i]);
    }
}
