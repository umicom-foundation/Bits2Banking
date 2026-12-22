/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/caption-index.h
 *
 * PURPOSE:
 *   Describe a page index that owns copies of the pictures in a particular edition.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_CAPTION_INDEX_H
#define BTB_CAPTION_INDEX_H

#include "record.h"
#include <stddef.h>

struct Slip {
    struct Picture picture;
    size_t page;
};

/* Use a separate output array with room for capacity slips.
   A successful index is a snapshot. Rebuild it after a page changes.
   On failure (zero) no output slips are changed. */
int make_index(const struct Picture *items, size_t count,
               struct Slip *list, size_t capacity);

#endif
