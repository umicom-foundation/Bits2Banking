/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/latest-day.c
 *
 * PURPOSE:
 *   Keep the latest date found during a single pass through the records.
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
    size_t latest = 0;
    for (size_t i = 1; i < list.count; ++i)
        if (day_order(list.rows[i].date, list.rows[latest].date) > 0)
            latest = i;
    printf("File row %zu\n", latest + 1);
    show_row(&list.rows[latest]);
    return 0;
}
