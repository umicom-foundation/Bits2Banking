/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/print-pair.c
 *
 * PURPOSE:
 *   Count all matching pictures before offering an ordered pair and its guide pages.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "print-pair.h"

static char lower_letter(char c)
{
    if (c >= 'A' && c <= 'Z') return (char)(c - 'A' + 'a');
    return c;
}

static int same_title(const char *a, const char *b)
{
    while (*a && lower_letter(*a) == lower_letter(*b)) {
        ++a;
        ++b;
    }
    return *a == *b;
}

int pair_ready(const struct PrintPair *pair)
{
    return pair->pictures == 2 && pair->dated == 2;
}

struct PrintPair inspect_title(const struct Album *guide,
                               const struct DateNotes *notes,
                               const char *title)
{
    struct PrintPair pair = {0};
    for (size_t i = 0; i < guide->count; ++i) {
        const struct Picture *p = &guide->items[i];
        if (!same_title(title, p->title)) continue;
        ++pair.pictures;
        const struct DatedPhoto *note = date_for(notes, p->id);
        if (!note) continue;
        /* Keep at most two cards, but count every matching page. */
        if (pair.dated < 2) {
            struct PrintView *view = &pair.side[pair.dated];
            view->mark = (struct PhotoMark){i + 1, *p};
            view->day = note->taken;
        }
        ++pair.dated;
    }
    if (pair_ready(&pair) && date_order(pair.side[0].day, pair.side[1].day) > 0) {
        struct PrintView hold = pair.side[0];
        pair.side[0] = pair.side[1];
        pair.side[1] = hold;
    }
    return pair;
}
