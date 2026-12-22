/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/ask-ticket.c
 *
 * PURPOSE:
 *   Show all exact matches from a file and accept one complete ticket reply.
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
#include "ticket_choice.h"

int main(void)
{
    struct Desk desk = {0};
    if (!load_desk("twins.txt", &desk)) {
        return 1;
    }
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     const char *wanted = "Sam Lee";
    const char *wanted = "Set One";
    size_t found = 0;
    for (size_t i = 0; i < desk.used; ++i) {
        if (strcmp(desk.rows[i].name, wanted) == 0) {
            printf("Ticket %zu: %s\n", i + 1, wanted);
            ++found;
        }
    }
    if (!found) {
        puts("No matching requests.");
        return 0;
    }
    puts("Ticket on the slip?");
    char ticket[3];
    enum Answer status = read_answer(stdin, ticket, sizeof ticket);
    if (status == IO_FAILURE) {
        fputs("Input failed.\n", stderr);
        return 1;
    }
    size_t row;
    if (status != COMPLETE ||
        choose_ticket(&desk, wanted, ticket, &row) != SELECTED) {
        puts("No request opened.");
        return 0;
    }
    printf("Ticket %zu: %s, copies %d\n", row + 1,
           desk.rows[row].name, desk.rows[row].copies);
    return 0;
}
