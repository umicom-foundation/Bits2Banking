/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/order-equal.c
 *
 * PURPOSE:
 *   Use a second comparison to give equal names a predictable order.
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
    struct call reversed[] = {calls[2], calls[1], calls[0]};
    struct call sorted[CALL_COUNT];
    index_calls(reversed, CALL_COUNT, sorted);
    for (size_t i = 0; i < CALL_COUNT; ++i)
        printf("%s %zu\n", sorted[i].name, sorted[i].number);
    return sorted[0].number != 1 || sorted[1].number != 3;
}
