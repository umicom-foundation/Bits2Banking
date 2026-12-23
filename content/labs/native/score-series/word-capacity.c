/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/word-capacity.c
 *
 * PURPOSE:
 *   Check the longest word and the terminating byte before accepting a request.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "message-words.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct request q;
    if (!read_words("average is", &q))
        return 1;
    printf("Letters: %zu\n", strlen(q.first));
    printf("Space: %zu\n", sizeof q.first);
    printf("Accepted: %d\n", read_words("averages is", &q));
    printf("Kept: %s\n", q.first);
    return 0;
}
