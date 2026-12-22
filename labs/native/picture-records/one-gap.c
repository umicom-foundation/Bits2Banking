/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/one-gap.c
 *
 * PURPOSE:
 *   Find every possible position where skipping one line would align both lists.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "one-gap.h"
#include <string.h>

static int alike(const struct Walk *a, size_t i, const struct Walk *b, size_t j)
{
    return strcmp(a->rows[i].text, b->rows[j].text) == 0;
}

struct Gap find_gap(const struct Walk *first, const struct Walk *second)
{
    int left_longer = first->count > second->count;
    const struct Walk *small = left_longer ? second : first;
    const struct Walk *large = left_longer ? first : second;
    size_t m = small->count, n = large->count;
    size_t front = 0, back = 0;
    while (front < m && alike(small, front, large, front)) ++front;

    if (n == m)
        return (struct Gap){front == m ? LISTS_MATCH : NO_SINGLE_GAP, 0, 0};
    if (n - m != 1) return (struct Gap){NO_SINGLE_GAP, 0, 0};

    /* Count independently. With repeated lines the matching ends
       can overlap, leaving more than one possible skip. */
    while (back < m && alike(small, m - 1 - back, large, n - 1 - back))
        ++back;

    /* A skip at index k needs k matches before it and m-k after it. */
    if (m - back > front) return (struct Gap){NO_SINGLE_GAP, 0, 0};
    return (struct Gap){left_longer ? EXTRA_IN_FIRST : EXTRA_IN_SECOND,
                        m - back + 1, front + 1};
}
