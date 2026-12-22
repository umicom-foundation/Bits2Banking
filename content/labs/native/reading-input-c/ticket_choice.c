/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/ticket_choice.c
 *
 * PURPOSE:
 *   Distinguish incorrect ticket spelling, range and name before publishing a row.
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

enum Selection choose_ticket(const struct Desk *desk, const char *name,
                             const char *ticket, size_t *row)
{
    /* Accept the printed spelling only. No spaces, signs or leading zero.
       Two digits cover every position at this ten-request desk. */
    if (ticket[0] < '1' || ticket[0] > '9') {
        return BAD_TICKET;
    }
    size_t number = (size_t)(ticket[0] - '0');
    if (ticket[1]) {
        if (ticket[1] < '0' || ticket[1] > '9' || ticket[2]) {
            return BAD_TICKET;
        }
        number = number * 10 + (size_t)(ticket[1] - '0');
    }
    if (desk->used > DESK_LIMIT || number > desk->used) {
        return OUT_OF_RANGE;
    }
    size_t candidate = number - 1;
    if (strcmp(desk->rows[candidate].name, name) != 0) {
        return OTHER_NAME;
    }
    *row = candidate;
    return SELECTED;
}
