/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/calendar-report.c
 *
 * PURPOSE:
 *   Verify saved day numbers and report the interval between two selected dates.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "day-file.h"
#include "ordinal-day.h"
#include "parse-day.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    struct date start, end;
    if (argc != 4 || !parse_day(argv[2], &start) || !parse_day(argv[3], &end)) {
        puts("Supply a file and two YYYY-MM-DD dates");
        return 1;
    }
    struct day_list list;
    size_t bad;
    int status = read_days(argv[1], &list, &bad);
    if (status) {
        if (status == 2)
            puts("File error");
        else if (bad)
            printf("Invalid row %zu\n", bad);
        else
            puts("Empty file");
        return status;
    }
    for (size_t i = 0; i < list.count; ++i) {
        const struct day_row *r = &list.rows[i];
        if (ordinal(r->date) != r->expected) {
            printf("Check day number on row %zu\n", i + 1);
            return 1;
        }
    }
    size_t a = find_day(&list, start), b = find_day(&list, end);
    if (a == list.count || b == list.count) {
        puts("Date missing from file");
        return 1;
    }
    show_row(&list.rows[a]);
    show_row(&list.rows[b]);
    printf("End minus start: %ld days\n", day_difference(start, end));
    return 0;
}
