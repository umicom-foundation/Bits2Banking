/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/combine-marks.h
 *
 * PURPOSE:
 *   Describe how a bookmark compares with a list and identify the first request that cannot be combined.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_COMBINE_MARKS_H
#define BTB_COMBINE_MARKS_H

#include "named-marks.h"

enum Match { NEW_LABEL, SAME_PAIR, OTHER_PHOTO };
enum Match compare_card(const struct Shelf *s, const struct NamedMark *item);

/* Both lists must already satisfy the name and photo rules.
   A failed attempt reports a one-based card number and changes nothing. */
struct Combination {
    enum Change result;
    size_t problem;
    size_t added;
};

struct Combination combine_marks(struct Shelf *current, const struct Shelf *incoming);

#endif
