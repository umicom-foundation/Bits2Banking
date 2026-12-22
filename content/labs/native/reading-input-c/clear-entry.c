/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/clear-entry.c
 *
 * PURPOSE:
 *   Pass an editable field to a button callback and follow the change back to the label.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "panel.h"

static void cleared(GtkButton *button, gpointer data)
{
    (void)button;
    gtk_editable_set_text(GTK_EDITABLE(data), "");
}

static void edited(GtkEditable *field, gpointer data)
{
    const char *text = gtk_editable_get_text(field);
    gtk_label_set_text(GTK_LABEL(data), text[0] ? "Text entered." : "Field empty.");
}

static GtkWidget *build(void *data)
{
    (void)data;
    GtkBox *column = new_column();
    GtkWidget *button = gtk_button_new_with_label("Clear");
    gtk_box_append(column, button);
    GtkEntry *field = add_query(column);
    GtkLabel *reply = add_reply(column, "Field empty.");
    g_signal_connect(button, "clicked", G_CALLBACK(cleared), field);
    g_signal_connect(field, "changed", G_CALLBACK(edited), reply);
    return GTK_WIDGET(column);
}

int main(void)
{
    return show_panel("Search field", build, NULL);
}
