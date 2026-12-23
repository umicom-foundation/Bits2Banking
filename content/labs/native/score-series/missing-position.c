/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/missing-position.c
 *
 * PURPOSE:
 *   Check for a missing position before using the result as an index.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "results.h"
#include <stdio.h>

int main(void)
{
    struct table before = {2, {{1, 72}, {2, 73}}};
    struct table current = {2, {{2, 73}, {3, 0}}};
    for (int key = 1; key <= 3; ++key) {
        int a = index_of(&before, key);
        int b = index_of(&current, key);
        printf("%d: ", key);
        if (a < 0)
            puts("absent before");
        else if (b < 0)
            puts("absent now");
        else
            puts("in both");
    }
    return 0;
}
