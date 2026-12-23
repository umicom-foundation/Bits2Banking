/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/check-both-orders.c
 *
 * PURPOSE:
 *   Reverse the inputs and require the same first differing position in both orders.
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
    const char *a = "43. Nested loops", *b = "43. Nested";
    size_t forward = changed_column(a, b);
    size_t reverse = changed_column(b, a);
    printf("Forward %zu\nReverse %zu\n", forward, reverse);
    return forward != 11 || reverse != forward;
}
