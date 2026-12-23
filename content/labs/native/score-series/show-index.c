/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/show-index.c
 *
 * PURPOSE:
 *   Display the original call order and the alphabetical index independently.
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

int main(void)
{
    struct call sorted[CALL_COUNT];
    index_calls(calls, CALL_COUNT, sorted);
    puts("Source     Index");
    for (size_t i = 0; i < CALL_COUNT; ++i)
        printf("%-6s %zu   %s %zu\n", calls[i].name, calls[i].number,
               sorted[i].name, sorted[i].number);
    return 0;
}
