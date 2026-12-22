/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/limit-buttons.c
 *
 * PURPOSE:
 *   Set each button’s sensitivity whenever the displayed number changes.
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
    GtkWidget *less;
};

static void display(struct Counter *state)
{
    char line[64];
    g_snprintf(line, sizeof line, "Copies: %d", state->value);
    gtk_label_set_text(state->label, line);
    gtk_widget_set_sensitive(state->less, state->value > 1);
    gtk_widget_set_sensitive(state->more, state->value < 5);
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
    state->less = less;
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
    struct Counter state = {.value = 1};
    return show_panel("Badge quantity", build, &state);
}
