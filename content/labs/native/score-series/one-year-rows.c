/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/one-year-rows.c
 *
 * PURPOSE:
 *   Select all saved dates belonging to one year.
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
    size_t count = 0;
    for (size_t i = 0; i < list.count; ++i) {
        if (list.rows[i].date.year == 2024) {
            show_row(&list.rows[i]);
            ++count;
        }
    }
    printf("Selected: %zu\n", count);
    return 0;
}
