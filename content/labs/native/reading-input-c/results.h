/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/results.h
 *
 * PURPOSE:
 *   Describe a view of matching requests without duplicating visitor names or quantities.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef VISITOR_RESULTS_H
#define VISITOR_RESULTS_H

#include "desk.h"

struct Results {
    size_t index[DESK_LIMIT];
    size_t count;
};

/* Use a desk with at most DESK_LIMIT occupied rows. Rebuild the
   results after changing the desk or changing the query. */
void collect(const struct Desk *desk, const char *query, struct Results *out);

/* A displayed row begins at 1. A successful lookup supplies the
   original zero-based desk position. Failure leaves it unchanged. */
int original_index(const struct Desk *desk, const struct Results *results,
                   size_t row, size_t *original);

#endif
