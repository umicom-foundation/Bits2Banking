/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/missing-name.c
 *
 * PURPOSE:
 *   Locate a missing name between two groups without reading beyond the index.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "name-range.h"
#include <stdio.h>

int main(void)
{
    struct call sorted[CALL_COUNT];
    index_calls(calls, CALL_COUNT, sorted);
    const char *names[] = {"fgets", "puts", "strlen"};
    for (size_t i = 0; i < sizeof names / sizeof names[0]; ++i) {
        size_t first = first_at_least(sorted, CALL_COUNT, names[i]);
        size_t end = first_after(sorted, CALL_COUNT, names[i]);
        printf("%s [%zu, %zu)\n", names[i], first, end);
    }
    return 0;
}
