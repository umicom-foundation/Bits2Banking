/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/count-names.c
 *
 * PURPOSE:
 *   Count a complete group before moving to the next distinct function name.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "call-index.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct call sorted[CALL_COUNT];
    index_calls(calls, CALL_COUNT, sorted);
    size_t first = 0;
    while (first < CALL_COUNT) {
        size_t end = first + 1;
        while (end < CALL_COUNT &&
               strcmp(sorted[end].name, sorted[first].name) == 0)
            ++end;
        printf("%s: %zu\n", sorted[first].name, end - first);
        first = end;
    }
    return 0;
}
