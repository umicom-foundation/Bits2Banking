/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/results.c
 *
 * PURPOSE:
 *   Rebuild a filtered view from the current desk and check the position before returning it.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "match.h"
#include "results.h"

void collect(const struct Desk *desk, const char *query, struct Results *out)
{
    out->count = 0;
    for (size_t i = 0; i < desk->used; ++i) {
        struct Match part;
        if (find_part(desk->rows[i].name, query, &part)) {
            out->index[out->count] = i;
            ++out->count;
        }
    }
}

int original_index(const struct Desk *desk, const struct Results *results,
                   size_t row, size_t *original)
{
    if (row == 0 || row > results->count || row > DESK_LIMIT) {
        return 0;
    }
    size_t candidate = results->index[row - 1];
    if (candidate >= desk->used || candidate >= DESK_LIMIT) {
        return 0;
    }
    *original = candidate;
    return 1;
}
