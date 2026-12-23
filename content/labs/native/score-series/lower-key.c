/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/lower-key.c
 *
 * PURPOSE:
 *   Lowercase a lookup key without changing the original function name.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "io-names.h"
#include <stdio.h>

int main(void)
{
    const char *input = "PrInTf";
    char key[NAME_SIZE];
    if (!fold_name(input, key, sizeof key))
        return 1;
    printf("Input: %s\nKey: %s\n", input, key);
    return !matches("printf", key, EXACT);
}
