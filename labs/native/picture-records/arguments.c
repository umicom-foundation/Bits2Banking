/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/arguments.c
 *
 * PURPOSE:
 *   Inspect the arguments the terminal gives to a program before searching.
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
    for (int i = 1; i < argc; ++i) {
        printf("Argument %d: [%s]\n", i, argv[i]);
    }
    if (argc != 2) {
        puts("Supply one title");
        return 2;
    }
    puts("One argument received");
    return 0;
}
