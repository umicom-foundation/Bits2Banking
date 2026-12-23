/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/rebuild-calls.c
 *
 * PURPOSE:
 *   Rebuild the index when the source sequence contains fewer calls.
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
    printf("First output call: %zu\n", sorted[0].number);

    /* A version without the prompt has two calls. Renumber this
       sequence before asking for a fresh index. */
    const struct call shorter[] = {{"scanf", 1}, {"printf", 2}};
    index_calls(shorter, 2, sorted);
    printf("Without prompt: %zu\n", sorted[0].number);
    return 0;
}
