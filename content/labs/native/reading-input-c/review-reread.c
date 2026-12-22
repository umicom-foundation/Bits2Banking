/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/review-reread.c
 *
 * PURPOSE:
 *   Read the register on Review and stop when the order differs from what the window originally displayed.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "review_form.h"
#include "register_file.h"
#include "quantity_note.h"

struct DeskView {
    struct ReviewForm form;
    struct QuantityNote note;
};

static int open_slip(struct DeskView *view)
{
    struct Register list;
    struct Report r = load_register("later.txt", &list);
    if (r.status != REGISTER_OK) {
        puts(register_message(r.status));
        return 0;
    }
    size_t row;
    if (locate_entry(&list, "R-0137", &row) != UNIQUE_ENTRY ||
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//         strcmp(list.entries[row].order.name, "Sam Lee") != 0) {
        strcmp(list.entries[row].order.name, "Set One") != 0) {
        puts("Check the reference and name.");
        return 0;
    }
    view->note = (struct QuantityNote){list.entries[row], 5};
    return 1;
}

static void review(GtkButton *button, gpointer data)
{
    (void)button;
    struct DeskView *view = data;
    struct Register latest, draft;
    struct Report report = load_register("later.txt", &latest);
    if (report.status != REGISTER_OK) {
        gtk_label_set_text(view->form.reply, register_message(report.status));
        return;
    }
    enum NoteResult decision = propose_note(&view->note, &latest, &draft);
    if (decision != NOTE_READY) {
        gtk_label_set_text(view->form.reply, note_message(decision));
        review_buttons(&view->form, 0, 0, 0);
        return;
    }
    gtk_label_set_text(view->form.reply, "Draft ready.");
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
    struct ReviewForm *form = &view->form;
    GtkWidget *panel = review_form(form, view->note.original.order.copies,
                                   view->note.requested);
    g_signal_connect(form->review, "clicked", G_CALLBACK(review), view);
    g_signal_connect(form->cancel, "clicked", G_CALLBACK(cancel), view);
    review_buttons(form, 1, 0, 0);
    return panel;
}

int main(void)
{
    struct DeskView view = {0};
    if (!open_slip(&view)) {
        return 1;
    }
    return show_panel("Review a request", build, &view);
}
