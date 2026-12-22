/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/quantity-note.c
 *
 * PURPOSE:
 *   Use a callback to explain whether a proposed quantity differs from the original.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "quantity_view.h"

struct Notice {
    struct QuantityView view;
    GtkLabel *message;
};

static void describe(int value, void *owner)
{
    struct Notice *notice = owner;
    gtk_label_set_text(notice->message, value == 1 ?
                       "Original quantity." : "Proposed change.");
}

static GtkWidget *build(void *data)
{
    struct Notice *notice = data;
    GtkBox *column = new_column();
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     add_reply(column, "Alison");
    add_reply(column, "ArgOut");
    notice->message = GTK_LABEL(gtk_label_new(""));
    add_quantity(column, &notice->view, 1, describe, notice);
    gtk_box_append(column, GTK_WIDGET(notice->message));
    return GTK_WIDGET(column);
}

int main(void)
{
    struct Notice notice = {0};
    return show_panel("Check a change", build, &notice);
}
