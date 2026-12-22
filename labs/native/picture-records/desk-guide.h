/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/desk-guide.h
 *
 * PURPOSE:
 *   Keep original pages and a searchable copy together for one visit to the reception desk.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_DESK_GUIDE_H
#define BTB_DESK_GUIDE_H

#include "album-file.h"
#include "caption-range.h"
#include "desk-key.h"

struct DeskGuide {
    struct Album book;
    struct Slip *list;
};

/* Initialise with {0}. The guide owns both allocations.
   Only a complete replacement changes the caller's guide. */
int open_guide(const char *path, struct DeskGuide *guide);
void close_guide(struct DeskGuide *guide);

#endif
