/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/popular-counts.c
 *
 * PURPOSE:
 *   Use two passes to print all quantities with the highest frequency.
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
    size_t highest = 0;
    for (int q = 1; q <= MOST_COPIES; ++q) {
        if (report.frequency[q] > highest) {
            highest = report.frequency[q];
        }
    }
    if (highest == 0) {
        puts("No quantities to compare.");
        return 0;
    }
    printf("Highest frequency: %zu\n", highest);
    puts("Quantities at that frequency:");
    for (int q = 1; q <= MOST_COPIES; ++q) {
        if (report.frequency[q] == highest) {
            printf("%d\n", q);
        }
    }
    return 0;
}
