/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/load-ordinals.c
 *
 * PURPOSE:
 *   Read a complete file of calendar examples and display them in file order.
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
    printf("Rows: %zu\n", list.count);
    for (size_t i = 0; i < list.count; ++i)
        show_row(&list.rows[i]);
    return 0;
}
