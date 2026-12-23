/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/sort-ordinals.c
 *
 * PURPOSE:
 *   Sort an independent copy of the complete calendar records.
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
#include <stdlib.h>

static int compare_rows(const void *p, const void *q)
{
    const struct day_row *a = p, *b = q;
    return day_order(a->date, b->date);
}

int main(void)
{
    struct day_list list;
    size_t bad;
    int status = read_days("calendar-checks.txt", &list, &bad);
    if (status)
        return status;
    struct day_list copy = list;
    qsort(copy.rows, copy.count, sizeof copy.rows[0], compare_rows);
    for (size_t i = 0; i < copy.count; ++i)
        show_row(&copy.rows[i]);
    puts("First in file");
    show_row(&list.rows[0]);
    return 0;
}
