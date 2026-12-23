/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/lookup-io.c
 *
 * PURPOSE:
 *   Look up one exact function name supplied on the command line.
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
    char key[NAME_SIZE];
    if (argc != 2 || !fold_name(argv[1], key, sizeof key))
        return 2;
    size_t found = show_names(key, EXACT);
    printf("Matches: %zu\n", found);
    return 0;
}
