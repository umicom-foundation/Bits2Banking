/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/quantity_view.c
 *
 * PURPOSE:
 *   Keep the label and both buttons in step with each accepted quantity.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "quantity_view.h"

void show_quantity(struct QuantityView *view, int proposed)
{
    if (proposed < 1 || proposed > 5) {
        return;
    }
    view->value = proposed;
    char line[64];
    g_snprintf(line, sizeof line, "Copies: %d", proposed);
    gtk_label_set_text(view->label, line);
    gtk_widget_set_sensitive(view->less, proposed > 1);
    gtk_widget_set_sensitive(view->more, proposed < 5);
    if (view->changed) {
        view->changed(proposed, view->owner);
    }
}

static void step(GtkButton *button, gpointer data)
{
    struct QuantityView *view = data;
    int by = GTK_WIDGET(button) == view->more ? 1 : -1;
    show_quantity(view, view->value + by);
}

void add_quantity(GtkBox *column, struct QuantityView *view, int original,
                  void (*changed)(int, void *), void *owner)
{
    GtkWidget *row = gtk_box_new(GTK_ORIENTATION_HORIZONTAL, 8);
    gtk_box_set_homogeneous(GTK_BOX(row), TRUE);
    view->less = gtk_button_new_with_label("One fewer");
    view->more = gtk_button_new_with_label("One more");
    gtk_box_append(GTK_BOX(row), view->less);
    gtk_box_append(GTK_BOX(row), view->more);
    gtk_box_append(column, row);
    view->label = add_reply(column, "");
    view->changed = changed;
    view->owner = owner;
    g_signal_connect(view->less, "clicked", G_CALLBACK(step), view);
    g_signal_connect(view->more, "clicked", G_CALLBACK(step), view);
    /* Publish the initial state by exactly the same route as a click.
       Callers supply a checked original quantity between one and five. */
    show_quantity(view, original);
}
