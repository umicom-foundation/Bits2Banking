/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/keyword-use.c
 *
 * PURPOSE:
 *   Read each keyword occurrence in source order before grouping names.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "word-lines.h"

int main(void)
{
    for (size_t i = 0; i < USES; ++i)
        printf("%d %s\n", occurrences[i].line, occurrences[i].word);
    return 0;
}
