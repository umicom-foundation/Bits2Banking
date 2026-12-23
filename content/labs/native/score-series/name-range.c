/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/name-range.c
 *
 * PURPOSE:
 *   Narrow a half-open interval using the same name order as the index.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "name-range.h"
#include <string.h>

static size_t boundary(const struct call *index, size_t count,
                       const char *name, int skip_equal)
{
    size_t lo = 0, hi = count;
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
        int order = strcmp(index[mid].name, name);
        if (order < 0 || (skip_equal && order == 0))
            lo = mid + 1;
        else
            hi = mid;
    }
    return lo;
}

size_t first_at_least(const struct call *index, size_t count, const char *name)
{
    return boundary(index, count, name, 0);
}

size_t first_after(const struct call *index, size_t count, const char *name)
{
    return boundary(index, count, name, 1);
}
