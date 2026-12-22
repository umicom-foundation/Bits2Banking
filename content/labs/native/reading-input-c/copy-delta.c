/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/copy-delta.c
 *
 * PURPOSE:
 *   Apply a signed change and reject values beyond the allowed range.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "panel.h"

struct Counter {
    int value;
    GtkLabel *label;
    GtkWidget *more;
};

static void display(struct Counter *state)
{
    char line[64];
    g_snprintf(line, sizeof line, "Copies: %d", state->value);
    gtk_label_set_text(state->label, line);
}

static void change(GtkButton *button, gpointer data)
{
    struct Counter *state = data;
    int by = GTK_WIDGET(button) == state->more ? 1 : -1;
    int next = state->value + by;
    if (next < 1 || next > 5) {
        return;
    }
    state->value = next;
    display(state);
}

static GtkWidget *build(void *data)
{
    struct Counter *state = data;
    GtkBox *column = new_column();
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     add_reply(column, "Alison");
    add_reply(column, "ArgOut");
    GtkWidget *row = gtk_box_new(GTK_ORIENTATION_HORIZONTAL, 8);
    gtk_box_set_homogeneous(GTK_BOX(row), TRUE);
    GtkWidget *less = gtk_button_new_with_label("One fewer");
    state->more = gtk_button_new_with_label("One more");
    gtk_box_append(GTK_BOX(row), less);
    gtk_box_append(GTK_BOX(row), state->more);
    gtk_box_append(column, row);
    state->label = add_reply(column, "");
    display(state);
    g_signal_connect(less, "clicked", G_CALLBACK(change), state);
    g_signal_connect(state->more, "clicked", G_CALLBACK(change), state);
    return GTK_WIDGET(column);
}

int main(void)
{
    struct Counter state = {.value = 3};
    return show_panel("Badge quantity", build, &state);
}
