/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/clear-slip.c
 *
 * PURPOSE:
 *   Clear the GTK selection and reset the message and button together.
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
    GtkWidget *action;
    GtkLabel *reply;
};

static void selected(GtkListBox *box, GtkListBoxRow *item, gpointer data)
{
    (void)box;
    struct Choice *app = data;
    if (!item) {
        gtk_label_set_text(app->reply, "Choose a ticket.");
        gtk_widget_set_sensitive(app->action, FALSE);
        return;
    }
    int line = gtk_list_box_row_get_index(item);
    const int tickets[] = {2, 5};
    if (line < 0 || line >= 2) {
        return;
    }
    gtk_widget_set_sensitive(app->action, TRUE);
    char text[64];
    g_snprintf(text, sizeof text, "Screen row %d, ticket %d.", line, tickets[line]);
    gtk_label_set_text(app->reply, text);
}

static void act(GtkButton *button, gpointer data)
{
    (void)button;
    struct Choice *app = data;
    gtk_list_box_select_row(app->box, NULL);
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
    GtkWidget *line = gtk_box_new(GTK_ORIENTATION_HORIZONTAL, 8);
    gtk_box_set_homogeneous(GTK_BOX(line), TRUE);
    gtk_box_append(column, line);
    app->action = gtk_button_new_with_label("Clear");
    gtk_widget_set_sensitive(app->action, FALSE);
    gtk_box_append(GTK_BOX(line), app->action);
    g_signal_connect(app->action, "clicked", G_CALLBACK(act), app);
    app->reply = add_reply(column, "Choose a ticket.");
    g_signal_connect(app->box, "row-selected", G_CALLBACK(selected), app);
    return GTK_WIDGET(column);
}

int main(void)
{
    struct Choice app = {0};
    return show_panel("Visitor requests", build, &app);
}
