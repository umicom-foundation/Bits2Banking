/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/shift-right.c
 *
 * PURPOSE:
 *   Move the last record to the front by copying from right to left.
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

int main(void)
{
    struct table t = {3, {{1, 72}, {2, 73}, {3, 33}}};
    struct result saved = t.rows[2];
    for (int i = 2; i > 0; --i)
        t.rows[i] = t.rows[i - 1];
    t.rows[0] = saved;
    for (int i = 0; i < t.count; ++i)
        printf("%d: %d\n", t.rows[i].position, t.rows[i].score);
    return 0;
}
