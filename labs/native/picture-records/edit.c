/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/edit.c
 *
 * PURPOSE:
 *   Check a replacement title and look up its original record again before applying it.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "edit.h"
#include <stdio.h>
#include <string.h>

int same_picture(const struct Picture *a, const struct Picture *b)
{
    return a->id == b->id && strcmp(a->title, b->title) == 0;
}

enum EditResult propose(const struct Picture *current, const char *title,
                        struct Edit *out)
{
    struct Picture next;
    char line[17];
    if (strlen(title) >= sizeof next.title) {
        return EDIT_INVALID;
    }
    /* Use the importer's title rules and take the ID from the selection. */
    int n = snprintf(line, sizeof line, "%d: %s", current->id, title);
    if (n < 0 || (size_t)n >= sizeof line ||
        parse_record(line, &next) != VALID) {
        return EDIT_INVALID;
    }
    if (same_picture(current, &next)) {
        return EDIT_SAME;
    }
    struct Edit ready = {*current, next};
    *out = ready;
    return EDIT_OK;
}

enum EditResult apply_edit(struct Sheet *sheet, const struct Edit *edit)
{
    /* The row may have moved since the preview. Resolve its ID again. */
    if (edit->before.id != edit->after.id) {
        return EDIT_INVALID;
    }
    for (size_t i = 0; i < sheet->count; ++i) {
        struct Picture *row = &sheet->items[i];
        if (row->id == edit->before.id) {
            if (!same_picture(row, &edit->before)) {
                return EDIT_CHANGED;
            }
            *row = edit->after;
            return EDIT_OK;
        }
    }
    return EDIT_MISSING;
}
