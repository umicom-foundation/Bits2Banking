/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/mean-badges.c
 *
 * PURPOSE:
 *   Convert one operand before division and handle an empty report.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "tally.h"

static void show_mean(const struct Tally *report)
{
    if (report->requests == 0) {
        puts("No requests yet.");
        return;
    }
    double late = (double)(report->copies / report->requests);
    double mean = (double)report->copies / report->requests;
    printf("After integer division: %.2f\n", late);
    printf("Mean badges per request: %.2f\n", mean);
}

int main(void)
{
    const struct Tally empty = {0};
    show_mean(&empty);
    struct Desk desk = {0};
    if (!load_desk("pages.txt", &desk)) {
        return 1;
    }
    struct Tally report;
    if (!tally_requests(&desk, &report)) {
        puts("Check the quantities.");
        return 1;
    }
    show_mean(&report);
    return 0;
}
