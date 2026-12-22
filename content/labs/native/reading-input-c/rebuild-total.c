/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/rebuild-total.c
 *
 * PURPOSE:
 *   Check the running count against a weighted frequency table.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "tally.h"

int main(void)
{
    struct Desk desk = {0};
    if (!load_desk("pages.txt", &desk)) {
        return 1;
    }
    struct Tally report;
    if (!tally_requests(&desk, &report)) {
        puts("Check the quantities.");
        return 1;
    }
    size_t from_groups = 0;
    for (size_t q = 1; q <= MOST_COPIES; ++q) {
        size_t group = q * report.frequency[q];
        printf("%zu x %zu = %zu\n", q, report.frequency[q], group);
        from_groups += group;
    }
    printf("Chart: %zu\nSlips: %zu\n", from_groups, report.copies);
    if (from_groups != report.copies) {
        puts("Check the chart calculation.");
        return 1;
    }
    return 0;
}
