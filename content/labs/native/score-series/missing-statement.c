/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/missing-statement.c
 *
 * PURPOSE:
 *   Recognise a valid saved pair whose source line is unavailable.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "listing.h"
#include "label-matches.h"
#include <stdio.h>

int main(void)
{
    struct listing excerpt = {0};
    struct table t = {{{"average", 10}}, 1};
    struct hits h = search_labels(&t, "av", PREFIX);
    const struct label *p = choice(&h, 1);
    printf("Pair present: %d\n", still_listed(&t, p));
    if (p && !line_at(&excerpt, p->line))
        puts("Line unavailable");
    return 0;
}
