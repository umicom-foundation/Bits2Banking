/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/keyword-index.c
 *
 * PURPOSE:
 *   Print a separator only when a keyword has another line number.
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
    if (!print_lines(stdout))
        return 1;
    return fflush(stdout) == EOF;
}
