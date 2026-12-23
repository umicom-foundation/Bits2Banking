/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/narrow-prefix.c
 *
 * PURPOSE:
 *   Compare the results as a prefix grows one letter at a time.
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
    struct table t = {{{"prompt", 6}, {"printf", 11}}, 2};
    const char name[] = "prompt";
    char key[sizeof name] = {0};
    for (size_t i = 0; name[i]; ++i) {
        key[i] = name[i];
        struct hits h = search_labels(&t, key, PREFIX);
        printf("%s %zu\n", key, h.count);
    }
    return 0;
}
