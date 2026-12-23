/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/look-up-ordinal.c
 *
 * PURPOSE:
 *   Use the full date as a lookup key for an expected ordinal.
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
    struct date key = {2024, 2, 29};
    size_t i = find_day(&list, key);
    if (i == list.count)
        return 1;
    printf("Index %zu\n", i);
    show_row(&list.rows[i]);
    return 0;
}
