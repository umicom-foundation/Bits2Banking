/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/next-name.c
 *
 * PURPOSE:
 *   Detect two consecutive equal names after ordering the index.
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
    for (size_t i = 1; i < CALL_COUNT; ++i) {
        const struct call *previous = &sorted[i - 1];
        const struct call *current = &sorted[i];
        if (strcmp(previous->name, current->name) == 0)
            printf("%s: %zu and %zu\n", current->name,
                   previous->number, current->number);
    }
    return 0;
}
