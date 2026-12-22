/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/request-bars.c
 *
 * PURPOSE:
 *   Print one mark for each request in a frequency table.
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
    puts("Copies  Requests (# = one request)");
    for (int q = 1; q <= MOST_COPIES; ++q) {
        printf("%6d  ", q);
        for (size_t j = 0; j < report.frequency[q]; ++j) {
            putchar('#');
        }
        printf(" (%zu)\n", report.frequency[q]);
    }
    return 0;
}
