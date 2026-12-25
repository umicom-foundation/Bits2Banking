/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/lessons/practical-courses/gtk4/04/feedback.c
 *
 * PURPOSE:
 *   Show feedback after a GTK button click.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <gtk/gtk.h>

static void sync_apply(GtkCheckButton *box, gpointer target) {
    gtk_widget_set_sensitive(GTK_WIDGET(target),
                             gtk_check_button_get_active(box));
}

static void applied(GtkButton *button, gpointer target) {
    (void)button;
    gtk_label_set_text(GTK_LABEL(target), "Applied");
}

static void start(GtkApplication *app, gpointer data) {
    (void)data;
    GtkWidget *w = gtk_application_window_new(app);
    GtkWidget *panel = gtk_box_new(GTK_ORIENTATION_VERTICAL, 12);
    GtkWidget *box = gtk_check_button_new_with_label("Enable");
    GtkWidget *apply = gtk_button_new_with_label("Apply");
    GtkWidget *status = gtk_label_new("Waiting");
    gtk_box_append(GTK_BOX(panel), box);
    gtk_box_append(GTK_BOX(panel), apply);
    gtk_box_append(GTK_BOX(panel), status);
    gtk_window_set_child(GTK_WINDOW(w), panel);
    g_signal_connect(box, "toggled", G_CALLBACK(sync_apply), apply);
    g_signal_connect(apply, "clicked", G_CALLBACK(applied), status);
    sync_apply(GTK_CHECK_BUTTON(box), apply);
    gtk_window_present(GTK_WINDOW(w));
}

int main(int argc, char **argv) {
    GtkApplication *app = gtk_application_new(
        "org.example.ApplyStatus", (GApplicationFlags)0);
    g_signal_connect(app, "activate", G_CALLBACK(start), NULL);
    int rc = g_application_run(G_APPLICATION(app), argc, argv);
    g_object_unref(app);
    return rc;
}
