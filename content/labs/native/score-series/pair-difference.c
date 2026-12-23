/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/pair-difference.c
 *
 * PURPOSE:
 *   Compare a second source binding with a saved one, field by field.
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
#include <string.h>

int main(int argc, char **argv)
{
    struct label a, b;
    if (argc != 3 || !parse_binding(argv[1], 13, &a) ||
        !parse_binding(argv[2], 13, &b))
        return 2;
    if (strcmp(a.name, b.name))
        puts("Different names");
    else if (a.line == b.line)
        puts("Same binding");
    else
        puts("Conflict");
    return 0;
}
