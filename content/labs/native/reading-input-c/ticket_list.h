/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/ticket_list.h
 *
 * PURPOSE:
 *   Associate visible GTK rows with their positions in the loaded visitor desk.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef VISITOR_TICKET_LIST_H
#define VISITOR_TICKET_LIST_H

#include "panel.h"
#include "desk.h"

struct TicketList {
    GtkListBox *box;
    size_t positions[DESK_LIMIT];
    size_t count;
};

/* The desk stays in file order. Rebuild the view after changing
   the order of its entries, and clear the previous choice. */
void fill_tickets(struct TicketList *view, const struct Desk *desk,
                  const char *name, int reverse);
int selected_ticket(const struct TicketList *view, size_t *row);

#endif
