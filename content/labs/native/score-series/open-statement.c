/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/open-statement.c
 *
 * PURPOSE:
 *   Use the line number in a result to display the full source statement.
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
    struct listing src;
    if (!read_listing("average-before.txt", &src))
        return 2;
    struct table t = {{{"input", 7}, {"output", 11}}, 2};
    struct hits h = search_labels(&t, "put", INSIDE);
    const struct label *p = choice(&h, 2);
    if (!still_listed(&t, p))
        return 1;
    const char *text = line_at(&src, p->line);
    if (!text)
        return 1;
    printf("%zu:%s\n", p->line, text);
    return 0;
}
