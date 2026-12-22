/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/proof-pages.h
 *
 * PURPOSE:
 *   Keep a picture number with its printed page when two guides are compared.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_PROOF_PAGES_H
#define BTB_PROOF_PAGES_H

#include "desk-guide.h"

/* This guide format has at most 999 distinct picture numbers.
   Each set owns its values. No pointer into a closed guide survives. */
struct Label {
    int id;
    size_t page;
};

struct Pages {
    struct Label item[999];
    size_t count;
};

/* Supply a loaded guide and a destination. On success only the
   first count labels are in use, in increasing picture number order. */
int gather_pages(const struct DeskGuide *guide, const char *caption,
                 struct Pages *out);

#endif
