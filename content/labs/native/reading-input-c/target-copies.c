/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/target-copies.c
 *
 * PURPOSE:
 *   Use the row returned by the ticket check as the only target of an edit.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "ticket_choice.h"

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
    size_t row;
//     if (choose_ticket(&desk, "Sam Lee", "5", &row) != SELECTED) {
    if (choose_ticket(&desk, "Set One", "5", &row) != SELECTED) {
        puts("No change.");
        return 1;
    }
    struct Desk draft = desk;
    draft.rows[row].copies = 4;
    for (size_t i = 0; i < desk.used; ++i) {
//         if (strcmp(desk.rows[i].name, "Sam Lee") == 0) {
        if (strcmp(desk.rows[i].name, "Set One") == 0) {
            printf("Ticket %zu: %d -> %d\n", i + 1,
                   desk.rows[i].copies, draft.rows[i].copies);
        }
    }
    return 0;
}
