/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/path.c
 *
 * PURPOSE:
 *   Inspect the number of command-line arguments before reading a path.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

int main(int argc, char *argv[])
{
    printf("argc: %d\n", argc);
    if (argc != 2) {
        fputs("Expected one file name\n", stderr);
        return 1;
    }
    printf("File: %s\n", argv[1]);
    return 0;
}
