/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/jump-list.c
 *
 * PURPOSE:
 *   Move a cursor through a bounded array and retain the forward path on a refused jump.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "jump-list.h"
#include <string.h>

size_t selected(const struct history *h)
{
    return h->count ? h->lines[h->cursor] : 0;
}

int can_back(const struct history *h)
{
    return h->count && h->cursor > 0;
}

int can_next(const struct history *h)
{
    return h->count && h->cursor + 1 < h->count;
}

int go_back(struct history *h)
{
    if (!can_back(h))
        return 0;
    --h->cursor;
    return 1;
}

int go_next(struct history *h)
{
    if (!can_next(h))
        return 0;
    ++h->cursor;
    return 1;
}

int jump_to(struct history *h, size_t limit, size_t number)
{
    if (!number || number > limit)
        return 0;
    if (number == selected(h))
        return 1;
    /* Only a new valid destination replaces the forward entries.
       Count includes the current line, even at the oldest position. */
    if (h->count)
        h->count = h->cursor + 1;
    if (h->count == JUMP_LIMIT) {
        memmove(h->lines, h->lines + 1, (JUMP_LIMIT - 1) * sizeof h->lines[0]);
        --h->count;
    }
    h->cursor = h->count;
    h->lines[h->count++] = number;
    return 1;
}
