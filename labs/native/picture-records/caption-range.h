/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/caption-range.h
 *
 * PURPOSE:
 *   Return the positions bounding all exact matches in a sorted caption index.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_CAPTION_RANGE_H
#define BTB_CAPTION_RANGE_H

#include "caption-index.h"

struct Matches {
    size_t first;
    size_t stop;
};

/* Supply the current index in make_index order and a terminated title.
   A count of zero permits a null list. Recompute after editing the index.
   Matching positions start at first and exclude stop. */
struct Matches caption_range(const struct Slip *list, size_t n,
                             const char *wanted);

#endif
