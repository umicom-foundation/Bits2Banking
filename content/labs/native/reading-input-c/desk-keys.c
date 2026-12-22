/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/desk-keys.c
 *
 * PURPOSE:
 *   Use two correctly typed GTK callbacks to share one greeting operation.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <gtk/gtk.h>

struct Desk {
    GtkEntry *name;
    GtkLabel *reply;
};

static void preview(struct Desk *desk)
{
    /* Work on a copy. GTK owns the original text in the entry. */
    char *name = g_strdup(gtk_editable_get_text(GTK_EDITABLE(desk->name)));
    g_strstrip(name);
    if (*name == '\0') {
        gtk_label_set_text(desk->reply, "Please enter a name.");
        gtk_widget_grab_focus(GTK_WIDGET(desk->name));
    } else {
        char *line = g_strdup_printf("Welcome, %s!", name);
        gtk_label_set_text(desk->reply, line);
        g_free(line);
    }
    g_free(name);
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
    GtkWidget *button = gtk_button_new_with_label("Continue");
    desk->name = GTK_ENTRY(gtk_entry_new());
    desk->reply = GTK_LABEL(gtk_label_new("Enter your name."));
    gtk_entry_set_max_length(desk->name, 24);
    gtk_label_set_mnemonic_widget(GTK_LABEL(prompt), GTK_WIDGET(desk->name));
    gtk_label_set_wrap(desk->reply, TRUE);
    gtk_label_set_max_width_chars(desk->reply, 30);

    gtk_window_set_title(GTK_WINDOW(window), "Visitor desk");
    gtk_window_set_default_size(GTK_WINDOW(window), 400, 270);
    gtk_widget_set_halign(column, GTK_ALIGN_CENTER);
    gtk_widget_set_valign(column, GTK_ALIGN_CENTER);
    gtk_box_append(GTK_BOX(column), prompt);
    gtk_box_append(GTK_BOX(column), GTK_WIDGET(desk->name));
    gtk_box_append(GTK_BOX(column), button);
    gtk_box_append(GTK_BOX(column), GTK_WIDGET(desk->reply));
    gtk_window_set_child(GTK_WINDOW(window), column);

    /* Each signal has its own widget type and shares one decision. */
    g_signal_connect(desk->name, "activate", G_CALLBACK(by_key), desk);
    g_signal_connect(button, "clicked", G_CALLBACK(by_click), desk);
    gtk_window_present(GTK_WINDOW(window));
    gtk_widget_grab_focus(GTK_WIDGET(desk->name));
}

int main(int argc, char **argv)
{
    struct Desk desk = {0};
    GtkApplication *app = gtk_application_new(
        "org.umicom.Bits2Banking.DeskKeys", G_APPLICATION_DEFAULT_FLAGS);
    g_signal_connect(app, "activate", G_CALLBACK(open_desk), &desk);
    int status = g_application_run(G_APPLICATION(app), argc, argv);
    g_object_unref(app);
    return status;
}
