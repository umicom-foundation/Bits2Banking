/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/desk-usage.c
 *
 * PURPOSE:
 *   Check the argument count before reading the first file name.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    if (argc != 2 || argv[1][0] == '\0') {
        fprintf(stderr, "Usage: desk-usage FILE\n");
        return EXIT_FAILURE;
    }
    printf("Chosen file: %s\n", argv[1]);
    return EXIT_SUCCESS;
}
