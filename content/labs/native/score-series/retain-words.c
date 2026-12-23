/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/retain-words.c
 *
 * PURPOSE:
 *   Keep a complete selection when the next input ends prematurely.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "additions.h"
#include <stdio.h>

int main(void)
{
    struct selection words = {0};
    if (load_words("added.txt", &words).problem != READY)
        return 2;
    struct report next = load_words("short-words.txt", &words);
    printf("Incomplete: %d\n", next.problem == INCOMPLETE);
    printf("Retained: %zu\n", words.count);
    return next.problem != INCOMPLETE || words.count != ADDITIONS;
}
