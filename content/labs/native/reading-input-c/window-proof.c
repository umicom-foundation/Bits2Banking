/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/window-proof.c
 *
 * PURPOSE:
 *   Recheck a reviewed list, write a separate file and verify its fields before displaying success.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "register_copy.h"
#include <string.h>
#include "review_form.h"
#include "register_file.h"
#include "quantity_note.h"

struct DeskView {
    struct ReviewForm form;
    struct QuantityNote note;
    struct Register checked;
    struct Register draft;
    int reviewing;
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
    if (view->reviewing) {
        return;
    }
    struct Register latest;
    struct Report report = load_register("later.txt", &latest);
    if (report.status != REGISTER_OK) {
        gtk_label_set_text(view->form.reply, register_message(report.status));
        return;
    }
    enum NoteResult decision = propose_note(&view->note, &latest, &view->draft);
    if (decision != NOTE_READY) {
        gtk_label_set_text(view->form.reply, note_message(decision));
        review_buttons(&view->form, 0, 0, 0);
        return;
    }
    view->checked = latest;
    view->reviewing = 1;
    gtk_label_set_text(view->form.reply, "Ready to save a separate copy.");
    review_buttons(&view->form, 0, 1, 1);
}

static void cancel(GtkButton *button, gpointer data)
{
    (void)button;
    struct DeskView *view = data;
    view->reviewing = 0;
    gtk_label_set_text(view->form.reply, "No change made.");
    review_buttons(&view->form, 1, 0, 0);
}

static void finish(GtkButton *button, gpointer data)
{
    (void)button;
    struct DeskView *view = data;
    if (!view->reviewing) {
        return;
    }
    view->reviewing = 0;
    review_buttons(&view->form, 0, 0, 0);
    struct Register now;
    struct Report r = load_register("later.txt", &now);
    if (r.status != REGISTER_OK) {
        gtk_label_set_text(view->form.reply, register_message(r.status));
        return;
    }
    if (!same_register(&view->checked, &now)) {
        gtk_label_set_text(view->form.reply, "List changed. Reopen to review.");
        return;
    }
    const char *path = "window-review.txt";
    enum CopyStatus outcome = create_register(path, &view->draft);
    if (outcome != COPY_COMPLETE) {
        gtk_label_set_text(view->form.reply, copy_message(outcome));
        return;
    }
    struct Register saved;
    r = load_register(path, &saved);
    if (r.status != REGISTER_OK || !same_register(&view->draft, &saved)) {
        gtk_label_set_text(view->form.reply, "Copy written but not verified.");
        return;
    }
    gtk_label_set_text(view->form.reply, "Verified window-review.txt.");
}

static GtkWidget *build(void *data)
{
    struct DeskView *view = data;
    struct ReviewForm *form = &view->form;
    GtkWidget *panel = review_form(form, view->note.original.order.copies,
                                   view->note.requested);
    g_signal_connect(form->review, "clicked", G_CALLBACK(review), view);
    g_signal_connect(form->cancel, "clicked", G_CALLBACK(cancel), view);
    g_signal_connect(form->save, "clicked", G_CALLBACK(finish), view);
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
