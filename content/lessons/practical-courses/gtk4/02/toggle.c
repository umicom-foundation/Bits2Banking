/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/lessons/practical-courses/gtk4/02/toggle.c
 *
 * PURPOSE:
 *   Read a GTK toggle button.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <gtk/gtk.h>
static void changed(GtkToggleButton *b, gpointer data) {
    (void)data;
    gboolean active = gtk_toggle_button_get_active(b);
    gtk_button_set_label(GTK_BUTTON(b), active ? "On" : "Off");
}
static void start(GtkApplication *app, gpointer data) {
    (void)data;
    GtkWidget *w = gtk_application_window_new(app);
    GtkWidget *b = gtk_toggle_button_new_with_label("Off");
    g_signal_connect(b, "toggled", G_CALLBACK(changed), NULL);
    gtk_window_set_child(GTK_WINDOW(w), b);
    gtk_window_present(GTK_WINDOW(w));
}
int main(int argc, char **argv) {
    GtkApplication *app = gtk_application_new(
        "org.example.Toggle", (GApplicationFlags)0);
    g_signal_connect(app, "activate", G_CALLBACK(start), NULL);
    int rc = g_application_run(G_APPLICATION(app), argc, argv);
    g_object_unref(app);
    return rc;
}
