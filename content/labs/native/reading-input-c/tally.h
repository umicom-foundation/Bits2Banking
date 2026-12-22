/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/tally.h
 *
 * PURPOSE:
 *   Describe the number of badge requests for each allowed quantity.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef VISITOR_TALLY_H
#define VISITOR_TALLY_H

#include "desk.h"

enum { MOST_COPIES = 5 };
struct Tally {
    size_t requests;
    size_t copies;
    size_t frequency[MOST_COPIES + 1];
};

/* A rejected desk leaves the last complete report untouched. */
int tally_requests(const struct Desk *desk, struct Tally *result);

#endif
