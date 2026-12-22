/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/propose-count.c
 *
 * PURPOSE:
 *   Return distinct results for an unchanged quantity, a bad row and an invalid count.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "order_change.h"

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
    const int choices[] = {3, 6, 4};
    for (size_t i = 0; i < sizeof choices / sizeof choices[0]; ++i) {
        struct Change edit = {.row = 4, .copies = choices[i]};
        struct Desk draft;
        printf("Ask for %d: ", edit.copies);
        switch (propose_copies(&desk, edit, &draft)) {
        case BAD_ROW:      puts("Check the ticket."); break;
        case BAD_QUANTITY: puts("Choose 1 to 5."); break;
        case SAME_COUNT:   puts("Already on the order."); break;
        case PROPOSED:
            printf("Draft has %d.\n", draft.rows[edit.row].copies);
            break;
        }
    }
    return 0;
}
