/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/count-results.c
 *
 * PURPOSE:
 *   Compare expected and actual match counts for a table of cases.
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
    struct test { const char *key; size_t expected; };
    const struct test tests[] = {{"put", 2}, {"in", 1}, {"av", 0}, {"", 0}};
    int failures = 0;
    for (size_t i = 0; i < sizeof tests / sizeof tests[0]; ++i) {
        size_t actual = search_labels(&t, tests[i].key, INSIDE).count;
        printf("[%s] expected %zu got %zu\n",
               tests[i].key, tests[i].expected, actual);
        if (actual != tests[i].expected)
            ++failures;
    }
    return failures != 0;
}
