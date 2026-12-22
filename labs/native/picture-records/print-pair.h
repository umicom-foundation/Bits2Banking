/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/print-pair.h
 *
 * PURPOSE:
 *   Describe the evidence needed to compare two pictures with a shared caption.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_PRINT_PAIR_H
#define BTB_PRINT_PAIR_H

#include "date-notes.h"
#include "photo-mark.h"

struct PrintView {
    struct PhotoMark mark;
    struct PhotoDate day;
};

struct PrintPair {
    size_t pictures;
    size_t dated;
    struct PrintView side[2];
};

/* Compare the entire ASCII title, ignoring letter case. Only use
   the sides when both counts are two. Equal days retain guide order. */
struct PrintPair inspect_title(const struct Album *guide,
                               const struct DateNotes *notes,
                               const char *title);
int pair_ready(const struct PrintPair *pair);

#endif
