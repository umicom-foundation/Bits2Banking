/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/shared-target.c
 *
 * PURPOSE:
 *   Keep distinct names that refer to the same statement.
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
    struct table t = {{{"input", 7}, {"scanf", 7}}, 2};
    struct hits h = search_labels(&t, "n", INSIDE);
    for (size_t i = 0; i < h.count; ++i)
        printf("%s -> %zu\n", h.items[i].name, h.items[i].line);
    return 0;
}
