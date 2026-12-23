/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/changed-score.c
 *
 * PURPOSE:
 *   Compare values only after matching their original positions.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>
#include "results.h"

int main(void)
{
    struct table before = {3, {{1, 72}, {2, 73}, {3, 33}}};
    struct table after = {3, {{3, 33}, {1, 73}, {2, 73}}};
    for (int i = 0; i < before.count; ++i) {
        struct result old = before.rows[i];
        int j = index_of(&after, old.position);
        if (j < 0) {
            printf("Missing: %d\n", old.position);
            continue;
        }
        int now = after.rows[j].score;
        if (old.score != now)
            printf("Position %d: %d -> %d\n", old.position, old.score, now);
    }
    return 0;
}
