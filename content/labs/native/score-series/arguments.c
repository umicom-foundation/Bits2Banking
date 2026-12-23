/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/arguments.c
 *
 * PURPOSE:
 *   Inspect each command argument before indexing it.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

int main(int argc, char **argv)
{
    printf("User arguments: %d\n", argc - 1);
    for (int i = 1; i < argc; ++i)
        printf("%d [%s]\n", i, argv[i]);
    return 0;
}
