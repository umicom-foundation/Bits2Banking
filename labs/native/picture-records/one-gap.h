/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/one-gap.h
 *
 * PURPOSE:
 *   Describe the possible positions of a single extra line in either list.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_ONE_GAP_H
#define BTB_ONE_GAP_H

#include "walk-lines.h"

enum GapKind { LISTS_MATCH, NO_SINGLE_GAP, EXTRA_IN_FIRST, EXTRA_IN_SECOND };
struct Gap {
    enum GapKind kind;
    size_t first;
    size_t last;
};

/* Arguments are complete lists with counts at most WALK_LIMIT.
   Only EXTRA results contain a range of one-based line numbers. */
struct Gap find_gap(const struct Walk *first, const struct Walk *second);

#endif
