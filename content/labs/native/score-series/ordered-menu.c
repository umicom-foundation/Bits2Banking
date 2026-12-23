/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/ordered-menu.c
 *
 * PURPOSE:
 *   Sort copies of matching records by name using a comparison function.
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
#include <stdlib.h>
#include <string.h>

static int by_name(const void *a, const void *b)
{
    const struct label *x = a, *y = b;
    return strcmp(x->name, y->name);
}

int main(void)
{
    struct table t = {{{"prompt", 6}, {"printf", 11}}, 2};
    struct hits h = search_labels(&t, "pr", PREFIX);
    qsort(h.items, h.count, sizeof h.items[0], by_name);
    for (size_t i = 0; i < h.count; ++i)
        printf("%s %zu\n", h.items[i].name, h.items[i].line);
    printf("Table still starts with %s\n", t.rows[0].name);
    return 0;
}
