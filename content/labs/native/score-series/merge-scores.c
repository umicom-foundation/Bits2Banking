/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/merge-scores.c
 *
 * PURPOSE:
 *   Combine independent changes while retaining the current row order.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "results.h"
#include "resolve-score.h"
#include <stdio.h>

int main(void)
{
    struct table base = {3, {{1, 72}, {2, 73}, {3, 72}}};
    struct table current = {3, {{3, 72}, {1, 73}, {2, 73}}};
    struct table incoming = {3, {{1, 72}, {2, 73}, {3, 33}}};
    struct table draft = current;
    for (int i = 0; i < current.count; ++i) {
        int key = current.rows[i].position;
        int b = index_of(&base, key);
        int n = index_of(&incoming, key);
        if (b < 0 || n < 0)
            return 1;
        enum action act = decide(base.rows[b].score,
                                 current.rows[i].score, incoming.rows[n].score);
        if (act == CHECK)
            return 1;
        if (act == TAKE)
            draft.rows[i] = incoming.rows[n];
    }
    for (int i = 0; i < draft.count; ++i)
        printf("%d: %d\n", draft.rows[i].position, draft.rows[i].score);
    return 0;
}
