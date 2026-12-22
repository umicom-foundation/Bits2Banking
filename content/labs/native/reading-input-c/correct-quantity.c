/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/correct-quantity.c
 *
 * PURPOSE:
 *   Compare separate reports before and after a single change without writing to disk.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "tally.h"

int main(void)
{
    struct Desk desk = {0};
    if (!load_desk("pages.txt", &desk)) {
        return 1;
    }
    const size_t row = 5;
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     if (row >= desk.used || strcmp(desk.rows[row].name, "Alison") != 0 ||
    if (row >= desk.used || strcmp(desk.rows[row].name, "ArgOut") != 0 ||
        desk.rows[row].copies != 1) {
        puts("Check ticket 6 in pages.txt.");
        return 1;
    }
    struct Desk draft = desk;
    draft.rows[row].copies = 2;
    struct Tally before, after;
    if (!tally_requests(&desk, &before) || !tally_requests(&draft, &after)) {
        puts("Cannot prepare the comparison.");
        return 1;
    }
    printf("Requests: %zu -> %zu\n", before.requests, after.requests);
    printf("Badges: %zu -> %zu\n", before.copies, after.copies);
    for (int q = 1; q <= MOST_COPIES; ++q) {
        if (before.frequency[q] != after.frequency[q]) {
            printf("Quantity %d: %zu -> %zu\n", q, before.frequency[q],
                   after.frequency[q]);
        }
    }
    puts("Preview only. File unchanged.");
    return 0;
}
