/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/changed-label.c
 *
 * PURPOSE:
 *   Reject a saved result whose name now refers to a different line.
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
    struct table t = {{{"printf", 6}}, 1};
    struct hits h = search_labels(&t, "pr", PREFIX);
    const struct label *p = choice(&h, 1);
    if (!p)
        return 1;
    t.rows[0].line = 11;
    printf("Saved %zu  Current %zu\n", p->line, t.rows[0].line);
    if (!still_listed(&t, p))
        puts("Search again");
    return 0;
}
