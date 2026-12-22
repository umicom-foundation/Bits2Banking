/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/slip-window.c
 *
 * PURPOSE:
 *   Show two fixed ticket labels and allow one selection at a time.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "panel.h"

static GtkWidget *build(void *data)
{
    (void)data;
    GtkBox *column = new_column();
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     add_reply(column, "Sam Lee");
    add_reply(column, "Set One");
    GtkListBox *box = add_list(column);
    gtk_list_box_set_selection_mode(box, GTK_SELECTION_SINGLE);
//     add_name(box, "Ticket 2   Sam Lee   Copies 1");
    add_name(box, "Ticket 2   Set One   Copies 1");
//     add_name(box, "Ticket 5   Sam Lee   Copies 3");
    add_name(box, "Ticket 5   Set One   Copies 3");
    return GTK_WIDGET(column);
}

int main(void)
{
    return show_panel("Visitor requests", build, NULL);
}
