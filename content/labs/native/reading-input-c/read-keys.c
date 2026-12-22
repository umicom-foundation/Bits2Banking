/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/read-keys.c
 *
 * PURPOSE:
 *   Distinguish a character read from a whole line and keep EOF separate from ordinary input.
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
    puts("Type B and press Enter.");
    for (int step = 1; step <= 2; ++step) {
        int ch = getchar();
        if (ch == EOF) {
            if (ferror(stdin)) {
                puts("Input error.");
                return 1;
            }
            puts("Input ended.");
            return 0;
        }
        if (ch == '\n') {
            printf("Read %d: newline\n", step);
        } else {
            printf("Read %d: %c\n", step, ch);
        }
    }
    return 0;
}
