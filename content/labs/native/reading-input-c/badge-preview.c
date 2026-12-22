/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/badge-preview.c
 *
 * PURPOSE:
 *   Use the same quantity rule in a GTK form and clear any preview invalidated by an edit.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <gtk/gtk.h>
#include "copies.h"

struct Desk {
    GtkEntry *name;
    GtkEntry *count;
    GtkLabel *reply;
};

static void preview(struct Desk *desk)
{
    /* Work on a copy. GTK owns the original text in the entry. */
    char *name = g_strdup(gtk_editable_get_text(GTK_EDITABLE(desk->name)));
    g_strstrip(name);
    int copies;
    if (*name == '\0') {
        gtk_label_set_text(desk->reply, "Please enter a name.");
        gtk_widget_grab_focus(GTK_WIDGET(desk->name));
    } else if (!parse_copies(gtk_editable_get_text(GTK_EDITABLE(desk->count)),
                             &copies)) {
        gtk_label_set_text(desk->reply, "Use a count from 1 to 5.");
        gtk_widget_grab_focus(GTK_WIDGET(desk->count));
    } else {
        char *line = g_strdup_printf("%s | Copies: %d", name, copies);
        gtk_label_set_text(desk->reply, line);
        g_free(line);
    }
    g_free(name);
}

/* An old preview belongs to the previous input, so retire it on edit. */
static void edited(GtkEditable *input, gpointer data)
{
    (void)input;
    struct Desk *desk = data;
    gtk_label_set_text(desk->reply, "Check the details.");
}

static void by_key(GtkEntry *entry, gpointer data)
{
    (void)entry;
    preview(data);
}

static void by_click(GtkButton *button, gpointer data)
{
    (void)button;
    preview(data);
}

static void open_desk(GtkApplication *app, gpointer data)
{
    GtkWindow *existing = gtk_application_get_active_window(app);
    if (existing) {
        gtk_window_present(existing);
        return;
    }
    struct Desk *desk = data;
    GtkWidget *window = gtk_application_window_new(app);
    GtkWidget *column = gtk_box_new(GTK_ORIENTATION_VERTICAL, 12);
    GtkWidget *prompt = gtk_label_new_with_mnemonic("_Name");
    GtkWidget *button = gtk_button_new_with_label("Preview");
    GtkWidget *quantity = gtk_label_new_with_mnemonic("_Copies");
    desk->count = GTK_ENTRY(gtk_entry_new());
    gtk_label_set_mnemonic_widget(GTK_LABEL(quantity), GTK_WIDGET(desk->count));
    desk->name = GTK_ENTRY(gtk_entry_new());
    desk->reply = GTK_LABEL(gtk_label_new("Check the details."));
    gtk_entry_set_max_length(desk->name, 24);
    gtk_label_set_mnemonic_widget(GTK_LABEL(prompt), GTK_WIDGET(desk->name));
    gtk_label_set_wrap(desk->reply, TRUE);
    gtk_label_set_max_width_chars(desk->reply, 30);

    gtk_window_set_title(GTK_WINDOW(window), "Visitor desk");
    gtk_window_set_default_size(GTK_WINDOW(window), 400, 360);
    gtk_widget_set_halign(column, GTK_ALIGN_CENTER);
    gtk_widget_set_valign(column, GTK_ALIGN_CENTER);
    gtk_box_append(GTK_BOX(column), prompt);
    gtk_box_append(GTK_BOX(column), GTK_WIDGET(desk->name));
    gtk_box_append(GTK_BOX(column), quantity);
    gtk_box_append(GTK_BOX(column), GTK_WIDGET(desk->count));
    gtk_box_append(GTK_BOX(column), button);
    gtk_box_append(GTK_BOX(column), GTK_WIDGET(desk->reply));
    gtk_window_set_child(GTK_WINDOW(window), column);

    /* Each signal has its own widget type and shares one decision. */
    g_signal_connect(desk->name, "activate", G_CALLBACK(by_key), desk);
    g_signal_connect(desk->count, "activate", G_CALLBACK(by_key), desk);
    g_signal_connect(desk->name, "changed", G_CALLBACK(edited), desk);
    g_signal_connect(desk->count, "changed", G_CALLBACK(edited), desk);
    g_signal_connect(button, "clicked", G_CALLBACK(by_click), desk);
    gtk_window_present(GTK_WINDOW(window));
    gtk_widget_grab_focus(GTK_WIDGET(desk->name));
}

int main(int argc, char **argv)
{
    struct Desk desk = {0};
    GtkApplication *app = gtk_application_new(
        "org.umicom.Bits2Banking.DeskCopies", G_APPLICATION_DEFAULT_FLAGS);
    g_signal_connect(app, "activate", G_CALLBACK(open_desk), &desk);
    int status = g_application_run(G_APPLICATION(app), argc, argv);
    g_object_unref(app);
    return status;
}
