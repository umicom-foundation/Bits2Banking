/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/inclusive-days.c
 *
 * PURPOSE:
 *   Include both endpoints when selecting dates in a closed interval.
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
    struct day_list list;
    size_t bad;
    int status = read_days("calendar-checks.txt", &list, &bad);
    if (status)
        return status;
    struct date start = {2024, 2, 29}, end = {2024, 7, 4};
    if (day_order(start, end) > 0)
        return 1;
    for (size_t i = 0; i < list.count; ++i) {
        struct date d = list.rows[i].date;
        if (day_order(d, start) >= 0 && day_order(d, end) <= 0)
            show_row(&list.rows[i]);
    }
    return 0;
}
