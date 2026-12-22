/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/selected-slip.c
 *
 * PURPOSE:
 *   Use the selected screen position to look up a printed ticket number.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "panel.h"

struct Choice {
    GtkListBox *box;
    GtkLabel *reply;
};

static void selected(GtkListBox *box, GtkListBoxRow *item, gpointer data)
{
    (void)box;
    struct Choice *app = data;
    if (!item) {
        gtk_label_set_text(app->reply, "Choose a request.");
        return;
    }
    int line = gtk_list_box_row_get_index(item);
    const int tickets[] = {2, 5};
    if (line < 0 || line >= 2) {
        return;
    }
    char text[64];
    g_snprintf(text, sizeof text, "Screen row %d, ticket %d.", line, tickets[line]);
    gtk_label_set_text(app->reply, text);
}

static GtkWidget *build(void *data)
{
    struct Choice *app = data;
    GtkBox *column = new_column();
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     add_reply(column, "Sam Lee");
    add_reply(column, "Set One");
    app->box = add_list(column);
    gtk_list_box_set_selection_mode(app->box, GTK_SELECTION_SINGLE);
//     add_name(app->box, "Ticket 2   Sam Lee   Copies 1");
    add_name(app->box, "Ticket 2   Set One   Copies 1");
//     add_name(app->box, "Ticket 5   Sam Lee   Copies 3");
    add_name(app->box, "Ticket 5   Set One   Copies 3");
    app->reply = add_reply(column, "Choose a request.");
    g_signal_connect(app->box, "row-selected", G_CALLBACK(selected), app);
    return GTK_WIDGET(column);
}

int main(void)
{
    struct Choice app = {0};
    return show_panel("Visitor requests", build, &app);
}
