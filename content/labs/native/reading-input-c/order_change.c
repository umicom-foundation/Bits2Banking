/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/order_change.c
 *
 * PURPOSE:
 *   Prepare a single quantity change and verify each request against the original.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "order_change.h"

static enum Proposal check_edit(const struct Desk *desk, struct Change edit)
{
    if (desk->used > DESK_LIMIT || edit.row >= desk->used) {
        return BAD_ROW;
    }
    if (edit.copies < 1 || edit.copies > 5) {
        return BAD_QUANTITY;
    }
    if (desk->rows[edit.row].copies == edit.copies) {
        return SAME_COUNT;
    }
    return PROPOSED;
}

enum Proposal propose_copies(const struct Desk *original,
                             struct Change edit, struct Desk *draft)
{
    enum Proposal result = check_edit(original, edit);
    if (result != PROPOSED) {
        return result;
    }
    /* The desk owns its name arrays. Copying the desk gives the
       operator an independent draft and leaves the source available. */
    *draft = *original;
    draft->rows[edit.row].copies = edit.copies;
    return PROPOSED;
}

int matches_change(const struct Desk *original, struct Change edit,
                   const struct Desk *saved)
{
    if (check_edit(original, edit) != PROPOSED || saved->used != original->used) {
        return 0;
    }
    /* Derive expectations from the original, never from the saved copy. */
    for (size_t i = 0; i < original->used; ++i) {
        int expected = i == edit.row ? edit.copies : original->rows[i].copies;
        if (strcmp(original->rows[i].name, saved->rows[i].name) != 0 ||
            saved->rows[i].copies != expected) {
            return 0;
        }
    }
    return 1;
}
