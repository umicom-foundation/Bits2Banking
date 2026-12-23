/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/new-keywords.c
 *
 * PURPOSE:
 *   Walk both sorted tables to identify the C11 additions.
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
#include <string.h>

int main(void)
{
    if (!ordered(c99, WORDS_99) || !ordered(c11, WORDS_11))
        return 2;
    size_t i = 0, j = 0;
    while (j < WORDS_11) {
        int cmp = i < WORDS_99 ? strcmp(c99[i], c11[j]) : 1;
        if (cmp < 0)
            return 1; /* A C99 word was skipped in the newer table. */
        if (cmp == 0)
            ++i;
        else
            puts(c11[j]);
        ++j;
    }
    return i != WORDS_99;
}
