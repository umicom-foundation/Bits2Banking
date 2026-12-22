/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/ticket_list.c
 *
 * PURPOSE:
 *   Build an ordered shortlist and resolve a current selection without parsing its label.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "ticket_list.h"

void fill_tickets(struct TicketList *view, const struct Desk *desk,
                  const char *name, int reverse)
{
    /* Clearing the selection can run a callback immediately. Invalidate
       the old positions before GTK sends that notification. */
    view->count = 0;
    gtk_list_box_select_row(view->box, NULL);
    clear_names(view->box);
    if (desk->used > DESK_LIMIT) {
        return;
    }
    for (size_t step = 0; step < desk->used; ++step) {
        size_t row = reverse ? desk->used - 1 - step : step;
        const struct Request *request = &desk->rows[row];
        if (strcmp(request->name, name) != 0) {
            continue;
        }
        char line[96];
        g_snprintf(line, sizeof line, "Ticket %zu   %s   Copies %d",
                   row + 1, name, request->copies);
        view->positions[view->count++] = row;
        add_name(view->box, line);
    }
}

int selected_ticket(const struct TicketList *view, size_t *row)
{
    GtkListBoxRow *item = gtk_list_box_get_selected_row(view->box);
    if (!item) {
        return 0;
    }
    int index = gtk_list_box_row_get_index(item);
    if (index < 0 || (size_t)index >= view->count) {
        return 0;
    }
    *row = view->positions[index];
    return 1;
}
