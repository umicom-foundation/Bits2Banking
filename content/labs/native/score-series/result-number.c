/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/result-number.c
 *
 * PURPOSE:
 *   Check the user’s row before subtracting one.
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
    struct hits h = search_labels(&t, "put", INSIDE);
    for (size_t row = 0; row <= h.count + 1; ++row) {
        const struct label *pick = choice(&h, row);
        printf("%zu -> %s\n", row, pick ? pick->name : "invalid");
    }
    return 0;
}
