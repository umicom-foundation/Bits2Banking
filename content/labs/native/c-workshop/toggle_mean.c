/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/toggle_mean.c
 *
 * PURPOSE:
 *   Connect a check button to a label and calculate the mean when the option is active.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <gtk/gtk.h>

static void update(GtkCheckButton *button, gpointer data)
{
    GtkLabel *label = GTK_LABEL(data);
    if (!gtk_check_button_get_active(button)) {
        gtk_label_set_text(label, "Mean hidden");
        return;
    }
    const int scores[] = {72, 73, 33};
    double sum = 0;
    size_t n = sizeof scores / sizeof scores[0];
    for (size_t i = 0; i < n; ++i) sum += scores[i];
    char line[64];
    g_snprintf(line, sizeof line, "Mean: %.2f", sum / n);
    gtk_label_set_text(label, line);
}

static void open_window(GtkApplication *app, gpointer data)
{
    (void)data;
    GtkWidget *win = gtk_application_window_new(app);
    GtkWidget *box = gtk_box_new(GTK_ORIENTATION_VERTICAL, 12);
    GtkWidget *button = gtk_check_button_new_with_label("Show mean");
    GtkWidget *label = gtk_label_new("Mean hidden");
    gtk_box_append(GTK_BOX(box), button);
    gtk_box_append(GTK_BOX(box), label);
    gtk_window_set_title(GTK_WINDOW(win), "Display a mean on request");
    gtk_window_set_default_size(GTK_WINDOW(win), 400, 180);
    gtk_window_set_child(GTK_WINDOW(win), box);
    g_signal_connect(button, "toggled", G_CALLBACK(update), label);
    gtk_window_present(GTK_WINDOW(win));
}

int main(int argc, char **argv)
{
    GtkApplication *app = gtk_application_new(
        "org.umicom.Bits2Banking.ToggleMean", G_APPLICATION_DEFAULT_FLAGS);
    g_signal_connect(app, "activate", G_CALLBACK(open_window), NULL);
    int status = g_application_run(G_APPLICATION(app), argc, argv);
    g_object_unref(app);
    return status;
}
