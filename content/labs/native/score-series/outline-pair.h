/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/outline-pair.h
 *
 * PURPOSE:
 *   Keep independent read outcomes for a pair of line-oriented files.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_OUTLINE_PAIR_H
#define BTB_OUTLINE_PAIR_H
#include "bounded.h"

struct streams { FILE *left, *right; };
struct line_pair {
    char left[64], right[64];
    enum line_state a, b;
};

/* A successful open transfers both streams to the caller. */
int open_pair(struct streams *s, const char *left, const char *right);
void next_pair(struct streams *s, struct line_pair *pair);
int close_pair(struct streams *s);
#endif
