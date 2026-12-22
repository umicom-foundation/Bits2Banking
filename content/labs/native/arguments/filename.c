/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/arguments/filename.c
 *
 * PURPOSE:
 *   Check the argument count before reading a filename.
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
    if (argc != 2) {
        fputs("Supply one filename.\n", stderr);
        return 1;
    }
    printf("Filename: %s\n", argv[1]);
    return 0;
}
