/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/line-review.h
 *
 * PURPOSE:
 *   Report one result per pair of lines without copying either line into memory.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_LINE_REVIEW_H
#define BTB_LINE_REVIEW_H

#include "line-cells.h"

enum Review {
    REVIEW_END, REVIEW_EQUAL, REVIEW_TEXT, REVIEW_ENDING,
    REVIEW_LEFT, REVIEW_RIGHT, REVIEW_FAILURE, REVIEW_LIMIT
};

struct Difference {
    size_t column;
    int left;
    int right;
};

/* Both readers begin at a line boundary. On success both advance
   to the next boundary or end. Stop on failure or counter overflow. */
enum Review inspect_lines(struct Reader *a, struct Reader *b,
                          struct Difference *out);
const char *review_label(enum Review result);

#endif
