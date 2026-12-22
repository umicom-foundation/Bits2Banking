/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/review-back.c
 *
 * PURPOSE:
 *   Switch the available buttons when review begins and return to the original choices on cancellation.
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
    review_buttons(&view->form, 0, 1, 0);
}

static void cancel(GtkButton *button, gpointer data)
{
    (void)button;
    struct DeskView *view = data;
    gtk_label_set_text(view->form.reply, "No change made.");
    review_buttons(&view->form, 1, 0, 0);
}

static GtkWidget *build(void *data)
{
    struct DeskView *view = data;
    GtkWidget *panel = review_form(&view->form, view->copies, view->wanted);
    g_signal_connect(view->form.review, "clicked", G_CALLBACK(review), view);
    review_buttons(&view->form, 1, 0, 0);
    g_signal_connect(view->form.cancel, "clicked", G_CALLBACK(cancel), view);
    return panel;
}

int main(void)
{
    struct DeskView view = {.copies = 4, .wanted = 5};
    return show_panel("Review a request", build, &view);
}
