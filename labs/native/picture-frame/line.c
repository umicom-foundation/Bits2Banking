/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-frame/line.c
 *
 * PURPOSE:
 *   Show which characters arrive before newline or end of input.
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
    while (key != '\n' && key != EOF) {
        printf("Read [%c]\n", key);
        key = getchar();
    }
    if (ferror(stdin)) {
        puts("Read error");
        return 1;
    }
    if (key == '\n') {
        puts("End of line");
    } else {
        puts("End of input");
    }
    return 0;
}
