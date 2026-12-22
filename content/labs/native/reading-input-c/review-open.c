/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/review-open.c
 *
 * PURPOSE:
 *   Open a checked register before displaying a specific visitor and keep the original entry for later comparison.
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

static GtkWidget *build(void *data)
{
    struct DeskView *view = data;
    return review_form(&view->form, view->note.original.order.copies,
                       view->note.requested);
}

int main(void)
{
    struct DeskView view = {0};
    if (!open_slip(&view)) {
        return 1;
    }
    return show_panel("Review a request", build, &view);
}
