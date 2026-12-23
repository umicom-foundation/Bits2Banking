/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/parse-line-number.c
 *
 * PURPOSE:
 *   Reject trailing characters and numbers outside a thirteen-line listing.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "line-choice.h"
#include <stdio.h>

int main(void)
{
    const char *text[] = {"10", "10x", "0", "13", "14"};
    for (size_t i = 0; i < 5; ++i) {
        size_t n;
        printf("%s accepted: %d\n", text[i], line_number(text[i], 13, &n));
    }
    return 0;
}
