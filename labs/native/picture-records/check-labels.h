/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/check-labels.h
 *
 * PURPOSE:
 *   Report missing, extra and differently worded captions without assuming a particular order.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_CHECK_LABELS_H
#define BTB_CHECK_LABELS_H

#include "album.h"

struct Differences {
    size_t missing;
    size_t extra;
    size_t wording;
};

/* Both inputs are checked albums with unique numbers. */
struct Differences check_labels(const struct Album *approved,
                                const struct Album *received);
int labels_agree(struct Differences result);

#endif
