/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/query-change.c
 *
 * PURPOSE:
 *   Handle GtkEditable changes and give immediate feedback when text is entered or cleared.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "panel.h"

static void edited(GtkEditable *input, gpointer data)
{
    const char *text = gtk_editable_get_text(input);
    GtkLabel *reply = GTK_LABEL(data);
    if (!text[0]) {
        gtk_label_set_text(reply, "Type part of a name.");
        return;
    }
    char *message = g_strdup_printf("Looking for [%s]", text);
    gtk_label_set_text(reply, message);
    g_free(message);
}

static GtkWidget *build(void *state)
{
    (void)state;
    GtkBox *column = new_column();
    GtkEntry *field = add_query(column);
    GtkLabel *reply = add_reply(column, "Type part of a name.");
    g_signal_connect(field, "changed", G_CALLBACK(edited), reply);
    return GTK_WIDGET(column);
}

int main(void)
{
    return show_panel("Search text", build, NULL);
}
