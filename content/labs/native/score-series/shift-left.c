/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/shift-left.c
 *
 * PURPOSE:
 *   Use memmove to shift overlapping records one place to the left.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "results.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct table t = {3, {{3, 33}, {1, 72}, {2, 73}}};
    struct result saved = t.rows[0];
    memmove(&t.rows[0], &t.rows[1], 2 * sizeof saved);
    t.rows[2] = saved;
    for (int i = 0; i < t.count; ++i)
        printf("%d: %d\n", t.rows[i].position, t.rows[i].score);
    return 0;
}
