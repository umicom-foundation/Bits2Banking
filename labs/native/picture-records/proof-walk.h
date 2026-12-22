/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/proof-walk.h
 *
 * PURPOSE:
 *   Describe one photograph in either edition and mark the end of a comparison.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_PROOF_WALK_H
#define BTB_PROOF_WALK_H

#include "proof-pages.h"

/* Begin with both positions at zero. Use the same two sets throughout.
   A page number of zero means the ID is absent from this heading. */
struct Walk {
    size_t old_pos;
    size_t new_pos;
};

struct Change {
    int id;
    size_t old_page;
    size_t new_page;
};

int next_change(const struct Pages *old, const struct Pages *next,
                struct Walk *walk, struct Change *out);

#endif
