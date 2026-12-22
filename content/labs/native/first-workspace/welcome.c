/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/first-workspace/welcome.c
 *
 * PURPOSE:
 *   Display a greeting and respond once to the visitor pressing Continue.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <gtk/gtk.h>

static void greet(GtkButton *button, gpointer data)
{
    GtkLabel *message = GTK_LABEL(data);
    gtk_label_set_text(message, "Welcome, Sara!");
    gtk_widget_set_sensitive(GTK_WIDGET(button), FALSE);
}

static void open_desk(GtkApplication *app, gpointer data)
{
    (void)data;
    GtkWidget *window = gtk_application_window_new(app);
    GtkWidget *column = gtk_box_new(GTK_ORIENTATION_VERTICAL, 16);
    GtkWidget *message = gtk_label_new("Hello, World!");
    GtkWidget *button = gtk_button_new_with_label("Continue");

    gtk_window_set_title(GTK_WINDOW(window), "Visitor desk");
    gtk_window_set_default_size(GTK_WINDOW(window), 380, 210);
    gtk_widget_set_halign(column, GTK_ALIGN_CENTER);
    gtk_widget_set_valign(column, GTK_ALIGN_CENTER);
    gtk_box_append(GTK_BOX(column), message);
    gtk_box_append(GTK_BOX(column), button);
    gtk_window_set_child(GTK_WINDOW(window), column);

    /* The label and button share the window's lifetime. The callback
       can update this window without a global variable. */
    g_signal_connect(button, "clicked", G_CALLBACK(greet), message);
    gtk_window_present(GTK_WINDOW(window));
}

int main(int argc, char **argv)
{
    GtkApplication *app = gtk_application_new(
        "org.umicom.Bits2Banking.VisitorDesk", G_APPLICATION_DEFAULT_FLAGS);
    g_signal_connect(app, "activate", G_CALLBACK(open_desk), NULL);
    int status = g_application_run(G_APPLICATION(app), argc, argv);
    g_object_unref(app);
    return status;
}
