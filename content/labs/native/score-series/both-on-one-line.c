/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/both-on-one-line.c
 *
 * PURPOSE:
 *   Check the two message flags independently for each source line.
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
    const char *tests[] = {"three average", "numbers three", "age is", "is average"};
    struct request q;
    for (size_t i = 0; i < sizeof tests / sizeof tests[0]; ++i) {
        if (!read_words(tests[i], &q))
            return 1;
        int prompt = contains_both("Enter three numbers", &q);
        int result = contains_both("The average is", &q);
        printf("%s: %d %d\n", tests[i], prompt, result);
    }
    return 0;
}
