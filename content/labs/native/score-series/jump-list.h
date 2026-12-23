/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/jump-list.h
 *
 * PURPOSE:
 *   Keep at most four source locations with one current selection per listing.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_JUMP_LIST_H
#define BTB_JUMP_LIST_H
#include <stddef.h>

enum { JUMP_LIMIT = 4 };
struct history {
    size_t lines[JUMP_LIMIT], count, cursor;
};

/* Initialise with {0}. Associate each history with one unchanged
   listing. A new source version needs a new history. */
size_t selected(const struct history *h);
int can_back(const struct history *h);
int can_next(const struct history *h);
int go_back(struct history *h);
int go_next(struct history *h);
int jump_to(struct history *h, size_t limit, size_t number);
#endif
