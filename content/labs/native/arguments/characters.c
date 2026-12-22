/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/arguments/characters.c
 *
 * PURPOSE:
 *   Read the individual characters of one argument up to the string terminator.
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
        fputs("Supply one argument.\n", stderr);
        return 1;
    }
    const char *text = argv[1];
    size_t i = 0;
    while (text[i] != '\0') {
        printf("[%zu] %c\n", i, text[i]);
        ++i;
    }
    printf("Length in bytes: %zu\n", i);
    return 0;
}
