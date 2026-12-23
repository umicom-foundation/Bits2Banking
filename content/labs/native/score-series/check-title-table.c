/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/check-title-table.c
 *
 * PURPOSE:
 *   Record expected columns for equal text, a case change and a missing suffix.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "outline-column.h"
#include <stdio.h>

int main(void)
{
    const char *original = "43. Nested loops";
    const struct { const char *other; size_t column; } checks[] = {
        {"43. Nested loops", 0},
        {"43. Nested Loops", 12},
        {"43. Nested", 11}
    };
    int failed = 0;
    for (size_t i = 0; i < sizeof checks / sizeof checks[0]; ++i) {
        size_t col = changed_column(original, checks[i].other);
        printf("Case %zu  Expected %zu  Actual %zu\n", i + 1, checks[i].column, col);
        if (col != checks[i].column)
            ++failed;
    }
    return failed != 0;
}
