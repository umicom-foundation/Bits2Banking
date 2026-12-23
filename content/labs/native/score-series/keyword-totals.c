/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/keyword-totals.c
 *
 * PURPOSE:
 *   Compare the lengths of two complete keyword tables.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "c-words.h"
#include <stdio.h>

int main(void)
{
    printf("C99: %zu\n", sizeof c99 / sizeof c99[0]);
    printf("C11: %zu\n", sizeof c11 / sizeof c11[0]);
    printf("Difference: %d\n", ADDITIONS);
    return 0;
}
