/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/combine-marks.c
 *
 * PURPOSE:
 *   Keep existing names in order and accept all new cards together only when each request fits.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "combine-marks.h"

enum Match compare_card(const struct Shelf *s, const struct NamedMark *item)
{
    size_t i = position_of(s, item->name);
    if (i == s->count) return NEW_LABEL;
    if (s->card[i].photo == item->photo) return SAME_PAIR;
    return OTHER_PHOTO;
}

struct Combination combine_marks(struct Shelf *current, const struct Shelf *incoming)
{
    /* All names are stored inside the structure, so writing to the draft
       cannot alter an earlier card in the original list. */
    struct Shelf draft = *current;
    for (size_t i = 0; i < incoming->count; ++i) {
        const struct NamedMark *card = &incoming->card[i];
        enum Match match = compare_card(&draft, card);
        if (match == SAME_PAIR) continue;
        if (match == OTHER_PHOTO)
            return (struct Combination){NAME_TAKEN, i + 1, 0};
        enum Change r = add_mark(&draft, card->name, card->photo);
        if (r != CHANGED) return (struct Combination){r, i + 1, 0};
    }
    size_t added = draft.count - current->count;
    *current = draft;
    return (struct Combination){added ? CHANGED : SAME_CHOICE, 0, added};
}
