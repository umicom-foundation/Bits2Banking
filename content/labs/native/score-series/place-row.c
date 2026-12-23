/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/place-row.c
 *
 * PURPOSE:
 *   Move a chosen row in either direction and leave the other rows in order.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "move-result.h"
#include <stdio.h>

int main(void)
{
    struct table t = {3, {{1, 72}, {2, 73}, {3, 33}}};
    if (!move_row(&t, 3, 2))
        return 1;
    for (int i = 0; i < t.count; ++i)
        printf("%d: %d\n", t.rows[i].position, t.rows[i].score);
    return 0;
}
