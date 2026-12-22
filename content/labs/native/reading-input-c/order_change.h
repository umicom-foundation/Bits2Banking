/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/order_change.h
 *
 * PURPOSE:
 *   Describe one change to an already selected request and compare the result.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef VISITOR_ORDER_CHANGE_H
#define VISITOR_ORDER_CHANGE_H

#include "desk.h"

struct Change {
    size_t row;
    int copies;
};

enum Proposal { PROPOSED, SAME_COUNT, BAD_ROW, BAD_QUANTITY };

/* Both lists contain valid desk records. Keep the original unchanged
   for comparison and use a separate object for the proposed copy. */
enum Proposal propose_copies(const struct Desk *original,
                             struct Change edit, struct Desk *draft);
int matches_change(const struct Desk *original, struct Change edit,
                   const struct Desk *saved);

#endif
