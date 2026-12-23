/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/exact-first.c
 *
 * PURPOSE:
 *   Move the whole-name match ahead of longer completions.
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

int main(void)
{
    struct table t = {{{"printf", 6}, {"print", 11}}, 2};
    const char key[] = "print";
    struct hits h = search_labels(&t, key, PREFIX);
    for (size_t i = 0; i < h.count; ++i) {
        if (strcmp(h.items[i].name, key) == 0) {
            struct label exact = h.items[i];
            for (size_t j = i; j > 0; --j)
                h.items[j] = h.items[j - 1];
            h.items[0] = exact;
            break;
        }
    }
    for (size_t i = 0; i < h.count; ++i)
        printf("%s %zu\n", h.items[i].name, h.items[i].line);
    return 0;
}
