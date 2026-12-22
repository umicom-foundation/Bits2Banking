/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/slip_proof.h
 *
 * PURPOSE:
 *   State what counts as an exact match for the morning slips and identify a disagreement.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef VISITOR_SLIP_PROOF_H
#define VISITOR_SLIP_PROOF_H

#include "reference.h"

extern const struct Register morning_slips;
enum OrderRule { IGNORE_POSITION, KEEP_POSITION };
enum Difference {
    SLIPS_AGREE, MISSING_SLIP, EXTRA_SLIP, OTHER_NAME, OTHER_COUNT, MOVED_SLIP
};
struct DifferenceReport {
    enum Difference reason;
    size_t expected_row;
    size_t actual_row;
};

/* The input comes from a successful load_register. A missing row
   is represented by the length of the list it is missing from. */
struct DifferenceReport first_difference(const struct Register *actual,
                                         enum OrderRule rule);

#endif
