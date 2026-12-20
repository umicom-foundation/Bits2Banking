/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-frame/path.c
 *
 * PURPOSE:
 *   List the arguments received before asking the program to open a file.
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
    printf("Argument count %d\n", argc);
    for (int i = 1; i < argc; ++i) {
        printf("Argument %d [%s]\n", i, argv[i]);
    }
    return 0;
}
