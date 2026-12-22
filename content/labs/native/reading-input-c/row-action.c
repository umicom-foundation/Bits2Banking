/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/row-action.c
 *
 * PURPOSE:
 *   Connect the row-activated signal and turn its zero-based index into a number on screen.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "panel.h"

static void opened(GtkListBox *list, GtkListBoxRow *row, gpointer data)
{
    (void)list;
    int index = gtk_list_box_row_get_index(row);
    if (index < 0) {
        return;
    }
    char *message = g_strdup_printf("Opened row %u.", (unsigned)index + 1U);
    gtk_label_set_text(GTK_LABEL(data), message);
    g_free(message);
}

static GtkWidget *build(void *state)
{
    (void)state;
    GtkBox *column = new_column();
    GtkListBox *list = add_list(column);
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     add_name(list, "Islam Ali");
    add_name(list, "Input Arg");
//     add_name(list, "Alina Noor");
    add_name(list, "ArgIn Node");
//     add_name(list, "Ali Hassan");
    add_name(list, "Arg Length");
    GtkLabel *reply = add_reply(column, "Choose a name.");
    g_signal_connect(list, "row-activated", G_CALLBACK(opened), reply);
    return GTK_WIDGET(column);
}

int main(void)
{
    return show_panel("Open a row", build, NULL);
}
