/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/corrections.c
 *
 * PURPOSE:
 *   Stage a complete set of caption requests and compare two sheets in print order.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "corrections.h"

int prepare_sheet(const struct Sheet *source, const struct Sheet *notes,
                  struct Sheet *out)
{
    /* The exhibition order comes from the source, including untouched rows. */
    struct Sheet draft = *source;
    for (size_t i = 0; i < notes->count; ++i) {
        const struct Picture *note = &notes->items[i];
        const struct Picture *old = find_id(&draft, note->id);
        if (!old) return note->id;

        struct Edit edit;
        enum EditResult state = propose(old, note->title, &edit);
        if (state == EDIT_SAME) continue;
        if (state != EDIT_OK || apply_edit(&draft, &edit) != EDIT_OK) {
            return note->id;
        }
    }
    *out = draft;
    return 0;
}

int equal_sheet(const struct Sheet *a, const struct Sheet *b)
{
    if (a->count != b->count) return 0;
    for (size_t i = 0; i < a->count; ++i) {
        if (!same_picture(&a->items[i], &b->items[i])) return 0;
    }
    return 1;
}
