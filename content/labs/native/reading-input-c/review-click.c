/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/review-click.c
 *
 * PURPOSE:
 *   Connect a button click to a callback that changes one label without touching the displayed quantities.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "panel.h"

static void explain(GtkButton *button, gpointer data)
{
    (void)button;
    GtkLabel *reply = GTK_LABEL(data);
    gtk_label_set_text(reply, "Change from 4 to 5?");
}

static GtkWidget *build(void *data)
{
    (void)data;
    GtkBox *column = new_column();
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     add_reply(column, "Sam Lee    R-0137");
    add_reply(column, "Set One    R-0137");
    add_reply(column, "Current copies: 4");
    add_reply(column, "Requested total: 5");
    GtkWidget *button = gtk_button_new_with_label("Review");
    gtk_box_append(column, button);
    GtkLabel *reply = add_reply(column, "Read both quantities.");
    g_signal_connect(button, "clicked", G_CALLBACK(explain), reply);
    return GTK_WIDGET(column);
}

int main(void)
{
    return show_panel("Review a request", build, NULL);
}
