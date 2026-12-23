/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/parse-menu.c
 *
 * PURPOSE:
 *   Parse a complete positive decimal choice against the displayed count.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "line-choice.h"
#include "label-matches.h"
#include <stdio.h>

int main(void)
{
    struct table t = {{{"input", 7}, {"output", 11}}, 2};
    struct hits h = search_labels(&t, "put", INSIDE);
    const char *tests[] = {"2", "2x", "0", "11", "01"};
    for (size_t i = 0; i < sizeof tests / sizeof tests[0]; ++i) {
        size_t row;
        if (!line_number(tests[i], h.count, &row)) {
            printf("%s refused\n", tests[i]);
            continue;
        }
        const struct label *p = choice(&h, row);
        if (p)
            printf("%s opens %s\n", tests[i], p->name);
    }
    return 0;
}
