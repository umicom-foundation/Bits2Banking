/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-frame/first.c
 *
 * PURPOSE:
 *   Echo the first input character and report a missing read.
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
    puts("Type a width and press Enter");
    int key = getchar();
    if (key == EOF) {
        if (ferror(stdin)) {
            puts("Read error");
            return 1;
        }
        puts("No input");
        return 0;
    }
    printf("First character [%c]\n", key);
    return 0;
}
