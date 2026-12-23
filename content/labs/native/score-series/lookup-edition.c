/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/lookup-edition.c
 *
 * PURPOSE:
 *   Ask whether a word belongs to either standard without dereferencing a missing result.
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

int main(int argc, char **argv)
{
    if (argc != 2)
        return 2;
    printf("C99: %d\n", word_index(c99, WORDS_99, argv[1]) < WORDS_99);
    printf("C11: %d\n", word_index(c11, WORDS_11, argv[1]) < WORDS_11);
    return 0;
}
