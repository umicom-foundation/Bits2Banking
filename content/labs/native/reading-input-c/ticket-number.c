/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/ticket-number.c
 *
 * PURPOSE:
 *   Convert a short digit string and check the number of occupied rows before looking up a ticket.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "answer.h"
#include "desk.h"

int main(void)
{
    struct Desk desk = {0};
    if (!load_desk("visitors.txt", &desk)) {
        return 1;
    }
    char text[3];
    printf("Ticket (1 to %zu)?\n", desk.used);
    if (read_answer(stdin, text, sizeof text) != COMPLETE || !text[0]) {
        puts("Type one or two digits.");
        return 1;
    }
    size_t number = 0;
    for (size_t i = 0; text[i]; ++i) {
        if (text[i] < '0' || text[i] > '9') {
            puts("Digits only.");
            return 1;
        }
        /* At most two digits can reach this loop, so the largest
           intermediate result is 99. */
        number = number * 10 + (size_t)(text[i] - '0');
    }
    if (number == 0 || number > desk.used) {
        puts("No such ticket in this list.");
        return 1;
    }
    const struct Request *row = &desk.rows[number - 1];
    printf("%s / %d\n", row->name, row->copies);
    return 0;
}
