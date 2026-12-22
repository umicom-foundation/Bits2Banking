/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/confirmed-ticket.c
 *
 * PURPOSE:
 *   Reload a new file and check every field against the selected change.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "answer.h"
#include "copies.h"
#include "ticket_choice.h"
#include "order_change.h"
#include "desk_save.h"

int main(void)
{
    struct Desk desk = {0};
    if (!load_desk("twins.txt", &desk)) {
        return 1;
    }
    const char *path = "confirmed.txt";
    size_t found = 0;
    for (size_t i = 0; i < desk.used; ++i) {
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//         if (strcmp(desk.rows[i].name, "Sam Lee") == 0) {
        if (strcmp(desk.rows[i].name, "Set One") == 0) {
            printf("Ticket %zu: copies %d\n", i + 1, desk.rows[i].copies);
            ++found;
        }
    }
    if (!found) {
//         puts("No Sam Lee requests.");
        puts("No Set One requests.");
        return 0;
    }
    char ticket[3];
//     puts("Ticket for Sam Lee?");
    puts("Ticket for Set One?");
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
    printf("Type save to create %s.\n", path);
    char decision[5];
    enum Answer status = read_answer(stdin, decision, sizeof decision);
    if (status == IO_FAILURE) {
        fputs("Input failed.\n", stderr);
        return 1;
    }
    if (status != COMPLETE || strcmp(decision, "save") != 0) {
        puts("Cancelled.");
        return 0;
    }
    enum SaveResult saved = save_new_list(path, &draft);
    if (saved != SAVED_NEW) {
        if (saved == CANNOT_CREATE) {
            puts("Cannot create the new file.");
        } else if (saved == INVALID_LIST) {
            puts("Check the list.");
        } else {
            puts("The copy may be incomplete.");
        }
        return 1;
    }
    struct Desk actual = {0};
    if (!load_desk(path, &actual) || !matches_change(&desk, edit, &actual)) {
        puts("Saved but could not verify the change.");
        return 1;
    }
    printf("Checked %zu requests. Only ticket %zu changed.\n",
           actual.used, row + 1);
    return 0;
}
