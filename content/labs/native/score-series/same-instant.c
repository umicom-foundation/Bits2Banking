/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/same-instant.c
 *
 * PURPOSE:
 *   Compare two representations of the same minute on one date.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

int main(void)
{
    int local = 18 * 60 + 50;
    int offset = -240;
    int reference = 22 * 60 + 50;
    printf("Raw difference %d\n", local - reference);
    printf("UTC difference %d\n", (local - offset) - reference);
    return 0;
}
