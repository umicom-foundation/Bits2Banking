/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/starts-with.c
 *
 * PURPOSE:
 *   Use the length of the requested prefix in a bounded comparison.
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

int main(int argc, char **argv)
{
    if (argc != 2 || !*argv[1])
        return 2;
    size_t found = show_names(argv[1], PREFIX);
    printf("Matches: %zu\n", found);
    return 0;
}
