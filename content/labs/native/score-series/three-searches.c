/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/three-searches.c
 *
 * PURPOSE:
 *   Compare whole-name, prefix and substring matches on one table.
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
    struct table names = {{{"input", 7}, {"output", 11}}, 2};
    const char *keys[] = {"input", "in", "put"};
    for (size_t i = 0; i < sizeof keys / sizeof keys[0]; ++i) {
        const char *k = keys[i];
        printf("%s %zu %zu %zu\n", k,
               search_labels(&names, k, WHOLE).count,
               search_labels(&names, k, PREFIX).count,
               search_labels(&names, k, INSIDE).count);
    }
    return 0;
}
