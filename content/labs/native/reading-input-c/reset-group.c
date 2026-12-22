/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/reset-group.c
 *
 * PURPOSE:
 *   Reset the value, labels and button availability through the same update function.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "quantity_view.h"
#include "tally.h"

struct Review {
    struct Desk original;
    struct Desk draft;
    struct QuantityView view;
    GtkLabel *total;
    GtkWidget *action;
};

static void update(int value, void *owner)
{
    struct Review *app = owner;
    app->draft = app->original;
    app->draft.rows[5].copies = value;
    struct Tally count;
    if (!tally_requests(&app->draft, &count)) {
        gtk_label_set_text(app->total, "Check the list.");
        gtk_widget_set_sensitive(app->action, FALSE);
        return;
    }
    char line[80];
    g_snprintf(line, sizeof line, "Badges for the group: %zu", count.copies);
    gtk_label_set_text(app->total, line);
    gtk_widget_set_sensitive(app->action, value != app->original.rows[5].copies);
}

static void act(GtkButton *button, gpointer data)
{
    (void)button;
    struct Review *app = data;
    show_quantity(&app->view, app->original.rows[5].copies);
}

static GtkWidget *build(void *data)
{
    struct Review *app = data;
    GtkBox *column = new_column();
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     add_reply(column, "Ticket 6: Alison");
    add_reply(column, "Ticket 6: ArgOut");
    app->total = GTK_LABEL(gtk_label_new(""));
    app->action = gtk_button_new_with_label("Reset");
    add_quantity(column, &app->view, app->original.rows[5].copies, update, app);
    gtk_box_append(column, GTK_WIDGET(app->total));
    gtk_box_append(column, app->action);
    g_signal_connect(app->action, "clicked", G_CALLBACK(act), app);
    return GTK_WIDGET(column);
}

int main(void)
{
    struct Review app = {0};
    if (!load_desk("pages.txt", &app.original)) {
        return 1;
    }
//     if (app.original.used < 6 || strcmp(app.original.rows[5].name, "Alison") != 0 ||
    if (app.original.used < 6 || strcmp(app.original.rows[5].name, "ArgOut") != 0 ||
        app.original.rows[5].copies != 1) {
        puts("Check ticket 6 in pages.txt.");
        return 1;
    }
    return show_panel("Check the group", build, &app);
}
