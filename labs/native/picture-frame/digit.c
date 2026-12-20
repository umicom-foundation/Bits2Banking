/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-frame/digit.c
 *
 * PURPOSE:
 *   Distinguish a decimal character from its numeric value.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

int main(void)
{
    puts("Type one digit and press Enter");
    int key = getchar();
    if (key == EOF) {
        if (ferror(stdin)) {
            puts("Read error");
            return 1;
        }
        puts("No input");
        return 0;
    }
    if (key < '0' || key > '9') {
        puts("Expected a digit");
        return 1;
    }
    printf("Code %d   Value %d\n", key, key - '0');
    return 0;
}
