/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/ticket-edit.c
 *
 * PURPOSE:
 *   Check a ticket number before using it as an array position and update just the chosen row.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "answer.h"
#include "request.h"

int main(void)
{
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     struct Request desk[3] = {{"Alex", 1}, {"Alexandra", 2}, {"Alex", 3}};
    struct Request desk[3] = {{"Area", 1}, {"AreaIndex", 2}, {"Area", 3}};
    char ticket[2];
    puts("Ticket to edit (1 to 3)?");
    if (read_answer(stdin, ticket, sizeof ticket) != COMPLETE ||
        ticket[0] < '1' || ticket[0] > '3') {
        puts("Use one digit from 1 to 3.");
        return 1;
    }
    size_t index = (size_t)(ticket[0] - '1');
    enum RequestResult result = read_request(stdin, stdout, &desk[index]);
    if (result != READY) {
        puts("Edit cancelled. All three rows are unchanged.");
    }
    for (size_t i = 0; i < 3; ++i) {
        printf("%zu. %s / %d\n", i + 1, desk[i].name, desk[i].copies);
    }
    return result == READY ? 0 : 1;
}
