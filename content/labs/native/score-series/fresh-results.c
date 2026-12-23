/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/fresh-results.c
 *
 * PURPOSE:
 *   Replace all results on each query, including a search with no match.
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
    const char *keys[] = {"put", "sum", "out"};
    struct hits menu = {0};
    for (size_t i = 0; i < sizeof keys / sizeof keys[0]; ++i) {
        menu = search_labels(&t, keys[i], INSIDE);
        printf("%s -> %zu\n", keys[i], menu.count);
        if (choice(&menu, 2))
            puts("Row 2 available");
    }
    return 0;
}
