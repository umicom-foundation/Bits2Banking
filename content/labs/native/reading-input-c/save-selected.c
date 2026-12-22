/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/save-selected.c
 *
 * PURPOSE:
 *   Create a new file from a GTK proposal and verify it against the original ticket.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "ticket_list.h"
#include "order_change.h"
#include "desk_save.h"

struct Choice {
    struct Desk desk;
    struct TicketList list;
    GtkWidget *action;
    GtkWidget *cancel;
    int reviewing;
    struct Change edit;
    struct Desk draft;
    GtkWidget *save;
    GtkLabel *reply;
};

static void selected(GtkListBox *box, GtkListBoxRow *item, gpointer data)
{
    (void)box;
    struct Choice *app = data;
    (void)item;
    if (app->reviewing) {
        return;
    }
    size_t row;
    int chosen = selected_ticket(&app->list, &row);
    gtk_widget_set_sensitive(app->action, chosen);
    if (!chosen) {
        gtk_label_set_text(app->reply, "Choose a ticket.");
        return;
    }
    char text[72];
    g_snprintf(text, sizeof text, "Ticket %zu has %d.", row + 1,
               app->desk.rows[row].copies);
    gtk_label_set_text(app->reply, text);
}

static void act(GtkButton *button, gpointer data)
{
    (void)button;
    struct Choice *app = data;
    size_t row;
    if (app->reviewing || !selected_ticket(&app->list, &row)) {
        return;
    }
    int current = app->desk.rows[row].copies;
    app->edit = (struct Change){.row = row, .copies = current + 1};
    if (propose_copies(&app->desk, app->edit, &app->draft) != PROPOSED) {
        gtk_label_set_text(app->reply, "Already at the limit of five.");
        return;
    }
    app->reviewing = 1;
    gtk_widget_set_sensitive(GTK_WIDGET(app->list.box), FALSE);
    gtk_widget_set_sensitive(app->action, FALSE);
    gtk_widget_set_sensitive(app->cancel, TRUE);
    gtk_widget_set_sensitive(app->save, TRUE);
    char text[80];
    g_snprintf(text, sizeof text, "Ticket %zu: %d to %d.", row + 1,
               current, app->edit.copies);
    gtk_label_set_text(app->reply, text);
}

static void cancel_review(GtkButton *button, gpointer data)
{
    (void)button;
    struct Choice *app = data;
    app->reviewing = 0;
    gtk_widget_set_sensitive(app->save, FALSE);
    gtk_widget_set_sensitive(app->cancel, FALSE);
    gtk_list_box_select_row(app->list.box, NULL);
    gtk_widget_set_sensitive(GTK_WIDGET(app->list.box), TRUE);
    gtk_widget_set_sensitive(app->action, FALSE);
    gtk_label_set_text(app->reply, "Choose a ticket.");
}

static void save_review(GtkButton *button, gpointer data)
{
    (void)button;
    struct Choice *app = data;
    if (!app->reviewing) {
        return;
    }
    const char *path = "window.txt";
    enum SaveResult result = save_new_list(path, &app->draft);
    if (result != SAVED_NEW) {
        const char *message = "The copy may be incomplete.";
        if (result == CANNOT_CREATE) {
            message = "Cannot create a new file.";
        } else if (result == INVALID_LIST) {
            message = "Check the proposed list.";
        }
        gtk_label_set_text(app->reply, message);
        return;
    }
    gtk_widget_set_sensitive(app->save, FALSE);
    gtk_widget_set_sensitive(app->cancel, FALSE);
    struct Desk saved = {0};
    if (!load_desk(path, &saved) ||
        !matches_change(&app->desk, app->edit, &saved)) {
        gtk_label_set_text(app->reply, "Saved but could not verify.");
        return;
    }
    char text[80];
    g_snprintf(text, sizeof text, "Verified ticket %zu. Others unchanged.",
               app->edit.row + 1);
    gtk_label_set_text(app->reply, text);
}

static GtkWidget *build(void *data)
{
    struct Choice *app = data;
    GtkBox *column = new_column();
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     add_reply(column, "Sam Lee");
    add_reply(column, "Set One");
    app->list.box = add_list(column);
    gtk_list_box_set_selection_mode(app->list.box, GTK_SELECTION_SINGLE);
//     fill_tickets(&app->list, &app->desk, "Sam Lee", 0);
    fill_tickets(&app->list, &app->desk, "Set One", 0);
    GtkWidget *line = gtk_box_new(GTK_ORIENTATION_HORIZONTAL, 8);
    gtk_box_set_homogeneous(GTK_BOX(line), TRUE);
    gtk_box_append(column, line);
    app->action = gtk_button_new_with_label("Try one more");
    gtk_widget_set_sensitive(app->action, FALSE);
    gtk_box_append(GTK_BOX(line), app->action);
    g_signal_connect(app->action, "clicked", G_CALLBACK(act), app);
    app->cancel = gtk_button_new_with_label("Cancel");
    gtk_widget_set_sensitive(app->cancel, FALSE);
    gtk_box_append(GTK_BOX(line), app->cancel);
    g_signal_connect(app->cancel, "clicked", G_CALLBACK(cancel_review), app);
    app->save = gtk_button_new_with_label("Save copy");
    gtk_widget_set_sensitive(app->save, FALSE);
    gtk_box_append(GTK_BOX(line), app->save);
    g_signal_connect(app->save, "clicked", G_CALLBACK(save_review), app);
    app->reply = add_reply(column, "Choose a ticket.");
    g_signal_connect(app->list.box, "row-selected", G_CALLBACK(selected), app);
    if (app->list.count == 0) {
        gtk_label_set_text(app->reply, "No matching tickets.");
    }
    return GTK_WIDGET(column);
}

int main(void)
{
    struct Choice app = {0};
    if (!load_desk("twins.txt", &app.desk)) {
        return 1;
    }
    return show_panel("Visitor requests", build, &app);
}
