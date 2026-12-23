/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/label-matches.h
 *
 * PURPOSE:
 *   Describe search modes and a menu that owns copies of its results.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_LABEL_MATCHES_H
#define BTB_LABEL_MATCHES_H
#include "line-names.h"

enum match_mode { WHOLE, PREFIX, INSIDE };
struct hits { struct label items[NAME_LIMIT]; size_t count; };

/* Use a valid table from line-names.h and a lowercase key.
   A blank or invalid key gives an empty menu. */
struct hits search_labels(const struct table *t, const char *key,
                          enum match_mode mode);
const struct label *choice(const struct hits *h, size_t row);
int still_listed(const struct table *t, const struct label *saved);
#endif
