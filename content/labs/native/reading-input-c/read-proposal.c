/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/read-proposal.c
 *
 * PURPOSE:
 *   Collect a ticket and a new quantity in separate complete answers.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "answer.h"
#include "copies.h"
#include "ticket_choice.h"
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
    char ticket[3];
//     puts("Sam Lee: ticket 2 or 5?");
    puts("Set One: ticket 2 or 5?");
    if (read_answer(stdin, ticket, sizeof ticket) != COMPLETE) {
        puts("No complete ticket.");
        return 1;
    }
    size_t row;
//     if (choose_ticket(&desk, "Sam Lee", ticket, &row) != SELECTED) {
    if (choose_ticket(&desk, "Set One", ticket, &row) != SELECTED) {
        puts("Check the ticket.");
        return 1;
    }
    printf("Ticket %zu has %d. New quantity?\n", row + 1, desk.rows[row].copies);
    char reply[2];
    int copies;
    if (read_answer(stdin, reply, sizeof reply) != COMPLETE ||
        !parse_copies(reply, &copies)) {
        puts("Enter one digit from 1 to 5.");
        return 1;
    }
    struct Change edit = {.row = row, .copies = copies};
    struct Desk draft;
    enum Proposal result = propose_copies(&desk, edit, &draft);
    if (result == SAME_COUNT) {
        puts("Already on the order.");
        return 0;
    }
    if (result != PROPOSED) {
        puts("No draft prepared.");
        return 1;
    }
    printf("Ticket %zu: %d -> %d\n", row + 1, desk.rows[row].copies,
           draft.rows[row].copies);
    puts("Preview only.");
    return 0;
}
