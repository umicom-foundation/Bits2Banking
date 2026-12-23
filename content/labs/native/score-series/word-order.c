/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/word-order.c
 *
 * PURPOSE:
 *   Verify strict order and show that a repeated keyword fails the same check.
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
    const char *repeat[] = {"if", "int", "int"};
    printf("C99 ordered: %d\n", ordered(c99, WORDS_99));
    printf("C11 ordered: %d\n", ordered(c11, WORDS_11));
    printf("Repeated word: %d\n", ordered(repeat, 3));
    return 0;
}
