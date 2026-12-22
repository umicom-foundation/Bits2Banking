/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/ticket_choice.h
 *
 * PURPOSE:
 *   Select only an original ticket belonging to an exact name in the current list.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef VISITOR_TICKET_CHOICE_H
#define VISITOR_TICKET_CHOICE_H

#include "desk.h"

enum Selection { SELECTED, BAD_TICKET, OUT_OF_RANGE, OTHER_NAME };

/* Use complete, terminated text from the same desk snapshot.
   A rejected choice leaves the caller's row unchanged. */
enum Selection choose_ticket(const struct Desk *desk, const char *name,
                             const char *ticket, size_t *row);

#endif
