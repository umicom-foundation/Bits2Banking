/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/parse-label.c
 *
 * PURPOSE:
 *   Check the name and decimal line together and retain the prior pair on failure.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "read-binding.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 2)
        return 2;
    struct label item = {"sum", 9};
    int ok = parse_binding(argv[1], 13, &item);
    printf("Accepted: %d\n%s -> %zu\n", ok, item.name, item.line);
    return !ok;
}
