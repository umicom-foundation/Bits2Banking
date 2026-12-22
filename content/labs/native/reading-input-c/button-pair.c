/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/button-pair.c
 *
 * PURPOSE:
 *   Use the button supplied by a GTK signal to distinguish two actions in the same window.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "panel.h"

struct Controls {
    GtkWidget *forward;
    GtkLabel *reply;
};

static void which(GtkButton *button, gpointer data)
{
    struct Controls *controls = data;
    int forward = GTK_WIDGET(button) == controls->forward;
    gtk_label_set_text(controls->reply, forward ? "Next clicked." : "Previous clicked.");
}

static GtkWidget *build(void *data)
{
    struct Controls *controls = data;
    GtkBox *column = new_column();
    GtkWidget *line = gtk_box_new(GTK_ORIENTATION_HORIZONTAL, 8);
    gtk_box_set_homogeneous(GTK_BOX(line), TRUE);
    GtkWidget *back = gtk_button_new_with_mnemonic("_Previous");
    controls->forward = gtk_button_new_with_mnemonic("_Next");
    gtk_box_append(GTK_BOX(line), back);
    gtk_box_append(GTK_BOX(line), controls->forward);
    gtk_box_append(column, line);
    controls->reply = add_reply(column, "Choose a direction.");
    g_signal_connect(back, "clicked", G_CALLBACK(which), controls);
    g_signal_connect(controls->forward, "clicked", G_CALLBACK(which), controls);
    return GTK_WIDGET(column);
}

int main(void)
{
    struct Controls controls = {0};
    return show_panel("Page controls", build, &controls);
}
