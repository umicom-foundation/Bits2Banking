/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/move-result.c
 *
 * PURPOSE:
 *   Shift overlapping rows without changing the order of the other records.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "move-result.h"
#include <string.h>

int move_row(struct table *t, int from, int to)
{
    if (t->count < 1 || t->count > POSITIONS ||
        from < 1 || from > t->count || to < 1 || to > t->count)
        return 0;
    int a = from - 1;
    int b = to - 1;
    if (a == b)
        return 1;
    struct result saved = t->rows[a];
    /* Each interval touches the next. Use memmove so the overlapping
       source and destination behave as if copied through a temporary. */
    if (a < b)
        memmove(&t->rows[a], &t->rows[a + 1],
                (size_t)(b - a) * sizeof saved);
    else
        memmove(&t->rows[b + 1], &t->rows[b],
                (size_t)(a - b) * sizeof saved);
    t->rows[b] = saved;
    return 1;
}
