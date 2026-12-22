/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/score_range.c
 *
 * PURPOSE:
 *   Change a score with a spin button and check the displayed value at both ends of the range.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <gtk/gtk.h>

static void display(GtkSpinButton *spin, gpointer data)
{
    int score = gtk_spin_button_get_value_as_int(spin);
    char text[32];
    g_snprintf(text, sizeof text, "Score: %d", score);
    gtk_label_set_text(GTK_LABEL(data), text);
}

static void open_window(GtkApplication *app, gpointer data)
{
    (void)data;
    GtkWidget *win = gtk_application_window_new(app);
    GtkWidget *box = gtk_box_new(GTK_ORIENTATION_VERTICAL, 12);
    GtkWidget *spin = gtk_spin_button_new_with_range(0, 100, 1);
    GtkWidget *label = gtk_label_new("");
    gtk_box_append(GTK_BOX(box), spin);
    gtk_box_append(GTK_BOX(box), label);
    gtk_window_set_title(GTK_WINDOW(win), "Set the limits of a GTK control");
    gtk_window_set_default_size(GTK_WINDOW(win), 400, 180);
    gtk_window_set_child(GTK_WINDOW(win), box);
    g_signal_connect(spin, "value-changed", G_CALLBACK(display), label);
    gtk_spin_button_set_value(GTK_SPIN_BUTTON(spin), 72);
    gtk_window_present(GTK_WINDOW(win));
}

int main(int argc, char **argv)
{
    GtkApplication *app = gtk_application_new(
        "org.umicom.Bits2Banking.ScoreRange", G_APPLICATION_DEFAULT_FLAGS);
    g_signal_connect(app, "activate", G_CALLBACK(open_window), NULL);
    int status = g_application_run(G_APPLICATION(app), argc, argv);
    g_object_unref(app);
    return status;
}
