/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/match.h
 *
 * PURPOSE:
 *   Define a first-match result in bytes for the visitor desk, with an explicit blank-query rule.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef VISITOR_MATCH_H
#define VISITOR_MATCH_H

#include <stddef.h>

struct Match {
    size_t start;
    size_t length;
};

/* Pass two terminated strings and writable result storage. Match
   English letters in either case under C's initial locale. Leave
   the result empty for a blank question or a name with no match. */
int find_part(const char *name, const char *query, struct Match *result);

#endif
