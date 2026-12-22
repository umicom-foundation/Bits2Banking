/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/prefix.c
 *
 * PURPOSE:
 *   Locate both edges of a prefix group without moving or copying the original requests.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "prefix.h"

enum Edge { FIRST, AFTER };

static size_t boundary(const struct Desk *desk, const struct NameIndex *index,
                       const char *text, size_t width, size_t lo, enum Edge edge)
{
    size_t hi = index->count;
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
        size_t row = index->positions[mid];
        int order = strncmp(desk->rows[row].name, text, width);
        /* Equal beginnings stay on the right of the first edge
           and on the left of the edge after the group. */
        if (order < 0 || (edge == AFTER && order == 0)) {
            lo = mid + 1;
        } else {
            hi = mid;
        }
    }
    return lo;
}

struct Range prefix_range(const struct Desk *desk, const struct NameIndex *index,
                          const char *text)
{
    size_t width = strlen(text);
    if (!width) {
        return (struct Range){0, 0};
    }
    size_t first = boundary(desk, index, text, width, 0, FIRST);
    size_t end = boundary(desk, index, text, width, first, AFTER);
    return (struct Range){first, end};
}
