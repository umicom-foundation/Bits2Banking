/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/row-or-line.c
 *
 * PURPOSE:
 *   Give a menu row and a source line distinct command formats.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "label-matches.h"
#include "line-choice.h"
#include <stdio.h>

int main(void)
{
    struct table t = {{{"input", 7}, {"output", 11}}, 2};
    struct hits h = search_labels(&t, "put", INSIDE);
    const char *requests[] = {"2", "#2", "#11", "11"};
    for (size_t i = 0; i < sizeof requests / sizeof requests[0]; ++i) {
        const char *s = requests[i];
        size_t n;
        printf("%s -> ", s);
        if (s[0] == '#' && line_number(s + 1, h.count, &n)) {
            const struct label *item = choice(&h, n);
            if (item)
                printf("line %zu\n", item->line);
        } else if (line_number(s, 13, &n)) {
            printf("line %zu\n", n);
        } else {
            puts("invalid");
        }
    }
    return 0;
}
