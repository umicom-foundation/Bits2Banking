/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/common-start.c
 *
 * PURPOSE:
 *   Complete only the characters shared by all matching names.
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
#include <string.h>

static size_t common(const struct hits *h)
{
    if (!h->count)
        return 0;
    const char *first = h->items[0].name;
    size_t n = strlen(first);
    for (size_t i = 1; i < h->count; ++i) {
        size_t j = 0;
        while (j < n && first[j] == h->items[i].name[j])
            ++j;
        n = j;
    }
    return n;
}

int main(void)
{
    struct table t = {{{"prompt", 6}, {"printf", 11}}, 2};
    struct hits h = search_labels(&t, "p", PREFIX);
    size_t n = common(&h);
    if (n)
        printf("Shared: %.*s\n", (int)n, h.items[0].name);
    return 0;
}
