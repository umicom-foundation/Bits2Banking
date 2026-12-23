/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/check-two-words.c
 *
 * PURPOSE:
 *   Validate two different words before using a request.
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

int main(void)
{
    const char *tests[] = {"Numbers three", "three THREE",
                           "average", "Enter three numbers"};
    struct request q;
    for (size_t i = 0; i < sizeof tests / sizeof tests[0]; ++i)
        printf("%s -> %d\n", tests[i], read_words(tests[i], &q));
    return 0;
}
