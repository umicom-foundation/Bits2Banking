/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/step_array.c
 *
 * PURPOSE:
 *   Show how a GTK callback keeps a valid array position between clicks.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <gtk/gtk.h>

struct view { GtkWidget *label; size_t index; };

static void advance(GtkButton *button, gpointer data)
{
    (void)button;
    struct view *state = data;
    const int a[] = {72, 73, 33};
    size_t n = sizeof a / sizeof a[0];
    state->index = (state->index + 1) % n;
    char line[32];
    g_snprintf(line, sizeof line, "%d", a[state->index]);
    gtk_label_set_text(GTK_LABEL(state->label), line);
}

static void open_window(GtkApplication *app, gpointer data)
{
    (void)data;
    GtkWidget *win = gtk_application_window_new(app);
    GtkWidget *box = gtk_box_new(GTK_ORIENTATION_VERTICAL, 12);
    struct view *state = g_new0(struct view, 1);
    g_object_set_data_full(G_OBJECT(win), "view", state, g_free);
    GtkWidget *button = gtk_button_new_with_label("Next");
    state->label = gtk_label_new("72");
    gtk_box_append(GTK_BOX(box), button);
    gtk_box_append(GTK_BOX(box), state->label);
    gtk_window_set_title(GTK_WINDOW(win), "Move through an array with a button");
    gtk_window_set_default_size(GTK_WINDOW(win), 400, 180);
    gtk_window_set_child(GTK_WINDOW(win), box);
    g_signal_connect(button, "clicked", G_CALLBACK(advance), state);
    gtk_window_present(GTK_WINDOW(win));
}

int main(int argc, char **argv)
{
    GtkApplication *app = gtk_application_new(
        "org.umicom.Bits2Banking.StepArray", G_APPLICATION_DEFAULT_FLAGS);
    g_signal_connect(app, "activate", G_CALLBACK(open_window), NULL);
    int status = g_application_run(G_APPLICATION(app), argc, argv);
    g_object_unref(app);
    return status;
}
