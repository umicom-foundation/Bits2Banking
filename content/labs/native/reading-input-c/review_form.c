/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/review_form.c
 *
 * PURPOSE:
 *   Build the same labelled request and action row for the review, cancellation and save examples.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "review_form.h"

static GtkWidget *action(GtkBox *line, const char *label)
{
    GtkWidget *button = gtk_button_new_with_label(label);
    gtk_box_append(line, button);
    return button;
}

void review_count(struct ReviewForm *form, int copies)
{
    char text[48];
    g_snprintf(text, sizeof text, "Current copies: %d", copies);
    gtk_label_set_text(form->current, text);
}

void review_buttons(struct ReviewForm *form, int review, int cancel, int save)
{
    gtk_widget_set_sensitive(form->review, review);
    gtk_widget_set_sensitive(form->cancel, cancel);
    gtk_widget_set_sensitive(form->save, save);
}

GtkWidget *review_form(struct ReviewForm *form, int copies, int requested)
{
    GtkBox *column = new_column();
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     add_reply(column, "Sam Lee    R-0137");
    add_reply(column, "Set One    R-0137");
    form->current = add_reply(column, "");
    review_count(form, copies);
    char text[48];
    g_snprintf(text, sizeof text, "Requested total: %d", requested);
    add_reply(column, text);
    GtkBox *line = GTK_BOX(gtk_box_new(GTK_ORIENTATION_HORIZONTAL, 8));
    gtk_box_set_homogeneous(line, TRUE);
    gtk_box_append(column, GTK_WIDGET(line));
    form->review = action(line, "Review");
    form->cancel = action(line, "Cancel");
    form->save = action(line, "Save copy");
    form->reply = add_reply(column, "Check the two numbers.");
    /* A lesson enables only the actions whose callbacks it supplies. */
    review_buttons(form, 0, 0, 0);
    return GTK_WIDGET(column);
}
