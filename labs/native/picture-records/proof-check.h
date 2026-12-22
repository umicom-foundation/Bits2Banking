/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/proof-check.h
 *
 * PURPOSE:
 *   Describe the two sample inputs and the exact replies expected at successive positions.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_PROOF_CHECK_H
#define BTB_PROOF_CHECK_H

#include "line-review.h"

struct ExpectedLine {
    enum Review result;
    size_t column;
};

struct Sample {
    const char *bytes;
    size_t length;
};

/* Use with a string literal or a character array ending in zero.
   Keep embedded zero bytes. Do not pass a pointer. */
#define PROOF_TEXT(text) { (text), sizeof(text) - 1 }

/* Supply the expected lines only. An ordinary case also checks that
   neither stream contains unexamined text after those lines. */
int check_proof(const char *label, struct Sample original, struct Sample copy,
                const struct ExpectedLine *expected, size_t count);

#endif
