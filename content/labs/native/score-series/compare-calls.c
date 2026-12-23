/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/compare-calls.c
 *
 * PURPOSE:
 *   Interpret only the sign of a C string comparison.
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
    int order = strcmp("printf", "scanf");
    printf("printf before scanf: %d\n", order < 0);
    printf("Same name: %d\n", strcmp("printf", "printf") == 0);
    return 0;
}
