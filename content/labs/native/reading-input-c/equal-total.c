/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/equal-total.c
 *
 * PURPOSE:
 *   Compare two different drafts whose badge totals are identical.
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
    const struct Desk desk = {
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//         .rows = {{"Nura", 2}, {"Sam Lee", 1}, {"Sami Lee", 2},
        .rows = {{"Next", 2}, {"Set One", 1}, {"Sets One", 2},
//                  {"Dana", 2}, {"Sam Lee", 3}, {"Sam Li", 4}},
                 {"Data", 2}, {"Set One", 3}, {"Set UI", 4}},
        .used = 6
    };
    struct Desk requested = desk;
    struct Desk mistaken = desk;
    ++requested.rows[4].copies;
    ++mistaken.rows[1].copies;

    struct Tally first, second;
    if (!tally_requests(&requested, &first) ||
        !tally_requests(&mistaken, &second)) {
        return 1;
    }
    printf("Requested: %zu badges\n", first.copies);
    printf("Mistaken:  %zu badges\n", second.copies);
    printf("Ticket 5:  %d versus %d\n",
           requested.rows[4].copies, mistaken.rows[4].copies);
    return 0;
}
