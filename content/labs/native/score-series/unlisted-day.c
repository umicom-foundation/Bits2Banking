/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/unlisted-day.c
 *
 * PURPOSE:
 *   Distinguish a valid date from a date listed in the input file.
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
    struct date key = {2024, 1, 31};
    printf("Valid: %d\n", valid_day(key));
    size_t i = find_day(&list, key);
    if (i == list.count)
        puts("No saved check");
    else
        show_row(&list.rows[i]);
    return 0;
}
