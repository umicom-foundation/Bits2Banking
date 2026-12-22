/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/review-counts.c
 *
 * PURPOSE:
 *   Read labels and the confirmation sentence from one structure that stays alive during the window loop.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "review_form.h"

struct DeskView {
    struct ReviewForm form;
    int copies;
    int wanted;
};

static void review(GtkButton *button, gpointer data)
{
    (void)button;
    struct DeskView *view = data;
    char text[64];
    g_snprintf(text, sizeof text, "Change from %d to %d?",
               view->copies, view->wanted);
    gtk_label_set_text(view->form.reply, text);
    review_buttons(&view->form, 0, 0, 0);
}

static GtkWidget *build(void *data)
{
    struct DeskView *view = data;
    GtkWidget *panel = review_form(&view->form, view->copies, view->wanted);
    g_signal_connect(view->form.review, "clicked", G_CALLBACK(review), view);
    review_buttons(&view->form, 1, 0, 0);
    return panel;
}

int main(void)
{
    struct DeskView view = {.copies = 4, .wanted = 5};
    return show_panel("Review a request", build, &view);
}
