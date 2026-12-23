/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/call-order.c
 *
 * PURPOSE:
 *   Number the calls in the three-input average example before sorting.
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
    for (size_t i = 0; i < CALL_COUNT; ++i)
        printf("Call %zu: %s\n", calls[i].number, calls[i].name);
    return 0;
}
