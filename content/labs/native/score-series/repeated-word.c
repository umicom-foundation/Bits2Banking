/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/repeated-word.c
 *
 * PURPOSE:
 *   Report the earlier and later occurrence of a repeated keyword.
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
    struct report r = load_words("twice.txt", &words);
    if (r.problem != REPEATED)
        return 2;
    printf("First line: %zu\nAgain: %zu\n", r.earlier, r.line);
    return 0;
}
