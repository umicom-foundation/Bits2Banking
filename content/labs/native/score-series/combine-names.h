/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/combine-names.h
 *
 * PURPOSE:
 *   Combine two tables belonging to the same source listing.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_COMBINE_NAMES_H
#define BTB_COMBINE_NAMES_H
#include "line-names.h"

/* Supply tables prepared by append_name for the same listing. */
enum combine_result { COMBINED, CONFLICT, NO_ROOM };
enum combine_result combine_names(const struct table *left, const struct table *right,
                                  size_t last, struct table *out);
#endif
