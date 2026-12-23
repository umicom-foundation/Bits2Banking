/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/locate-int.c
 *
 * PURPOSE:
 *   Find the same keyword at different indexes in two standard editions.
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
    size_t a = word_index(c99, WORDS_99, "int");
    size_t b = word_index(c11, WORDS_11, "int");
    if (a == WORDS_99 || b == WORDS_11)
        return 1;
    printf("C99[%zu] = %s\n", a, c99[a]);
    printf("C11[%zu] = %s\n", b, c11[b]);
    return 0;
}
