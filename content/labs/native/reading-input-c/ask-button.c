/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/ask-button.c
 *
 * PURPOSE:
 *   Connect a button to one label and trace the moment GTK runs the callback.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "panel.h"

static void confirm(GtkButton *button, gpointer data)
{
    (void)button;
    GtkLabel *reply = data;
    gtk_label_set_text(reply, "The button replied.");
}

static GtkWidget *build(void *data)
{
    (void)data;
    GtkBox *column = new_column();
    GtkWidget *button = gtk_button_new_with_label("Check");
    gtk_box_append(column, button);
    GtkLabel *reply = add_reply(column, "Waiting for a click.");
    g_signal_connect(button, "clicked", G_CALLBACK(confirm), reply);
    return GTK_WIDGET(column);
}

int main(void)
{
    return show_panel("Button check", build, NULL);
}
