/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/exact-case.c
 *
 * PURPOSE:
 *   Compare the exact spelling of the output function with two variations.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *words[] = {"printf", "Printf", "PRINTF"};
    for (size_t i = 0; i < 3; ++i)
        printf("%s: %d\n", words[i], strcmp(words[i], "printf") == 0);
    return 0;
}
