/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/sample-list.c
 *
 * PURPOSE:
 *   Recreate the ordered scores and the boundary values needed by the exercises.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "sample-list.h"

int sample(struct list *out, size_t count)
{
    const struct result source[] = {
        {3, 33}, {1, 72}, {2, 73}, {4, 100}, {5, 0}, {6, 72}, {7, 33}
    };
    if (count > sizeof source / sizeof source[0] || out->rows)
        return 0;
    for (size_t i = 0; i < count; ++i)
        if (insert(out, out->count, source[i]) != ADDED) {
            release(out);
            return 0;
        }
    return 1;
}
