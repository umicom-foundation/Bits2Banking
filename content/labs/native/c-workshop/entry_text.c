/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/entry_text.c
 *
 * PURPOSE:
 *   Read a text field in GTK 4.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <gtk/gtk.h>

static void display(GtkEntry *entry, gpointer data)
{
    const char *text = gtk_editable_get_text(GTK_EDITABLE(entry));
    gtk_label_set_text(GTK_LABEL(data), text);
}

static void open_window(GtkApplication *app, gpointer data)
{
    (void)data;
    GtkWidget *win = gtk_application_window_new(app);
    GtkWidget *box = gtk_box_new(GTK_ORIENTATION_VERTICAL, 12);
    GtkWidget *entry = gtk_entry_new();
    GtkWidget *label = gtk_label_new("Press Enter");
    gtk_box_append(GTK_BOX(box), entry);
    gtk_box_append(GTK_BOX(box), label);
    gtk_window_set_title(GTK_WINDOW(win), "Read a text field in GTK 4");
    gtk_window_set_default_size(GTK_WINDOW(win), 400, 180);
    gtk_window_set_child(GTK_WINDOW(win), box);
    g_signal_connect(entry, "activate", G_CALLBACK(display), label);
    gtk_window_present(GTK_WINDOW(win));
}

int main(int argc, char **argv)
{
    GtkApplication *app = gtk_application_new(
        "org.umicom.Bits2Banking.EntryText", G_APPLICATION_DEFAULT_FLAGS);
    g_signal_connect(app, "activate", G_CALLBACK(open_window), NULL);
    int status = g_application_run(G_APPLICATION(app), argc, argv);
    g_object_unref(app);
    return status;
}
