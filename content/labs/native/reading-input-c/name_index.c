/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/name_index.c
 *
 * PURPOSE:
 *   Sort an index of original requests and find the entire range for an exact name.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "name_index.h"

void index_names(const struct Desk *desk, struct NameIndex *index)
{
    index->count = desk->used;
    for (size_t i = 0; i < desk->used; ++i) {
        size_t gap = i;
        /* Slide only later names. Equal names keep their file order. */
        while (gap > 0) {
            size_t previous = index->positions[gap - 1];
            if (strcmp(desk->rows[previous].name, desk->rows[i].name) <= 0) {
                break;
            }
            index->positions[gap] = previous;
            --gap;
        }
        index->positions[gap] = i;
    }
}

struct Range equal_names(const struct Desk *desk,
                         const struct NameIndex *index, const char *name)
{
    size_t lo = 0, hi = index->count;
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
        size_t row = index->positions[mid];
        if (strcmp(desk->rows[row].name, name) < 0) {
            lo = mid + 1;
        } else {
            hi = mid;
        }
    }

    /* The caller will display every match. Walking the equal group
       also gives a safe empty range for a gap or the end. */
    size_t end = lo;
    while (end < index->count) {
        size_t row = index->positions[end];
        if (strcmp(desk->rows[row].name, name) != 0) {
            break;
        }
        ++end;
    }
    return (struct Range){lo, end};
}
