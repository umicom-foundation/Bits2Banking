/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/lessons/practical-courses/gtk4/check.c
 *
 * PURPOSE:
 *   Connect a GTK button to a C callback.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <gtk/gtk.h>
static void show_result(GtkButton *b, gpointer data) {
    (void)data;
    gtk_button_set_label(b, "Ready");
}
static void start(GtkApplication *app, gpointer data) {
    (void)data;
    GtkWidget *w = gtk_application_window_new(app);
    GtkWidget *b = gtk_button_new_with_label("Check");
    g_signal_connect(b, "clicked",
                     G_CALLBACK(show_result), NULL);
    gtk_window_set_child(GTK_WINDOW(w), b);
    gtk_window_present(GTK_WINDOW(w));
}
int main(int argc, char **argv) {
    GtkApplication *app = gtk_application_new(
        "org.example.Check", (GApplicationFlags)0);
    g_signal_connect(app, "activate", G_CALLBACK(start), NULL);
    int rc = g_application_run(G_APPLICATION(app), argc, argv);
    g_object_unref(app);
    return rc;
}
