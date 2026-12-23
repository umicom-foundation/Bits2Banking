/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/matching-calls.c
 *
 * PURPOSE:
 *   Visit every matching call without stepping into the next name.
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

int main(int argc, char **argv)
{
    if (argc != 2)
        return 2;
    struct call sorted[CALL_COUNT];
    index_calls(calls, CALL_COUNT, sorted);
    size_t first = first_at_least(sorted, CALL_COUNT, argv[1]);
    size_t end = first_after(sorted, CALL_COUNT, argv[1]);
    printf("Indices [%zu, %zu)\n", first, end);
    for (size_t i = first; i < end; ++i)
        printf("Call %zu\n", sorted[i].number);
    printf("Matches: %zu\n", end - first);
    return 0;
}
