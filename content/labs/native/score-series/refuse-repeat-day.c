/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/refuse-repeat-day.c
 *
 * PURPOSE:
 *   Report a repeated calendar date without replacing a valid list.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "day-file.h"
#include <stdio.h>

int main(void)
{
    struct day_list list = {0};
    struct day_row row;
    if (!parse_row("2024-04-19,110", &row) || !add_row(&list, row))
        return 1;
    size_t bad;
    int status = read_days("calendar-repeat.txt", &list, &bad);
    if (status == 2)
        return 2;
    printf("Reader %d  Row %zu\n", status, bad);
    printf("Retained %zu\n", list.count);
    show_row(&list.rows[0]);
    return !(status == 1 && bad == 3 && list.count == 1 &&
             !day_order(row.date, list.rows[0].date) &&
             row.expected == list.rows[0].expected);
}
