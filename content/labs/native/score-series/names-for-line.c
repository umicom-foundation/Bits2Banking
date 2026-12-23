/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/names-for-line.c
 *
 * PURPOSE:
 *   List every name that resolves to the same division.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "line-names.h"
#include <stdio.h>

int main(void)
{
    struct table t = {0};
    if (!append_name(&t, "average", 10, 13) ||
        !append_name(&t, "sum", 9, 13) ||
        !append_name(&t, "division", 10, 13))
        return 2;
    size_t wanted = 10, matches = 0;
    for (size_t i = 0; i < t.count; ++i)
        if (t.rows[i].line == wanted) {
            puts(t.rows[i].name);
            ++matches;
        }
    printf("Matches: %zu\n", matches);
    return 0;
}
