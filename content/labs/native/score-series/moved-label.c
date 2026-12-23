/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/moved-label.c
 *
 * PURPOSE:
 *   Find a saved name after a change in table order.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "label-matches.h"
#include <stdio.h>

int main(void)
{
    struct table t = {{{"input", 7}, {"output", 11}}, 2};
    struct hits h = search_labels(&t, "put", INSIDE);
    const struct label *p = choice(&h, 2);
    if (!p)
        return 1;
    struct label tmp = t.rows[0];
    t.rows[0] = t.rows[1];
    t.rows[1] = tmp;
    printf("Saved: %s\n", p->name);
    printf("Second now: %s\n", t.rows[1].name);
    printf("Pair present: %d\n", still_listed(&t, p));
    return 0;
}
