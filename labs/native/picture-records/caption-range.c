/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/caption-range.c
 *
 * PURPOSE:
 *   Keep all equal captions between two boundary positions without scanning unrelated pages.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "caption-range.h"
#include <string.h>

enum Edge { BEFORE_EQUALS, AFTER_EQUALS };

static size_t boundary(const struct Slip *list, size_t lo, size_t hi,
                       const char *wanted, enum Edge edge)
{
    /* The unchecked slips occupy [lo, hi). The position hi can be
       the answer, but is never read as part of this interval. */
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
        int order = strcmp(list[mid].picture.title, wanted);
        if (order < 0 || (order == 0 && edge == AFTER_EQUALS))
            lo = mid + 1;
        else
            hi = mid;
    }
    return lo;
}

struct Matches caption_range(const struct Slip *list, size_t n,
                             const char *wanted)
{
    size_t first = boundary(list, 0, n, wanted, BEFORE_EQUALS);
    /* No match can be left of first. The next search skips equal
       titles as well, landing just after the complete group. */
    size_t stop = boundary(list, first, n, wanted, AFTER_EQUALS);
    return (struct Matches){first, stop};
}
